// Ascon-AEAD128 core (NIST SP 800-232), one permutation round per clock.
//
// Byte i of every vector is in bits [8*i +: 8] (little-endian, as in the standard).
// Contract: key, nonce, ad, ad_len, din, din_len, decrypt and tag_in must stay
// stable from the cycle of `start` until `done`.  ad_len is 0..32, din_len 0..64.
// encrypt: din = plaintext,  dout = ciphertext, tag_out = tag
// decrypt: din = ciphertext, dout = plaintext,  tag_ok  = (computed tag == tag_in)
// In decrypt mode dout must not be used unless tag_ok is 1.
module ascon_aead_core (
    input  wire         clk,
    input  wire         rst_n,        // synchronous, active low: aborts any operation
    input  wire         start,        // one-cycle pulse, ignored while busy
    input  wire         decrypt,
    input  wire [127:0] key,
    input  wire [127:0] nonce,
    input  wire [255:0] ad,
    input  wire [5:0]   ad_len,
    input  wire [511:0] din,
    input  wire [6:0]   din_len,
    input  wire [127:0] tag_in,
    output reg  [511:0] dout,
    output reg  [127:0] tag_out,
    output reg          tag_ok,
    output reg          busy,
    output reg          done          // one-cycle pulse, results valid with it
);
    localparam [63:0] IV = 64'h00001000808C0001;
    localparam [1:0] PH_IDLE = 2'd0, PH_ABS_AD = 2'd1, PH_ABS_MSG = 2'd2, PH_PERM = 2'd3;
    localparam [1:0] PK_INIT = 2'd0, PK_AD = 2'd1, PK_MSG = 2'd2, PK_FIN = 2'd3;

    reg [319:0] s;            // {x4,x3,x2,x1,x0}
    reg [1:0]   phase;
    reg [1:0]   pk;           // what the running permutation is for
    reg [3:0]   rc_idx;       // 0..11, p12 starts at 0, p8 starts at 4
    reg [2:0]   blk;          // block counter

    wire [319:0] rnd_out;
    ascon_round u_round (.s_in(s), .rc({4'd15 - rc_idx, rc_idx}), .s_out(rnd_out));

    // ---- current block (associated data or message) -------------------------
    wire         in_ad   = (phase == PH_ABS_AD);
    wire [6:0]   cur_len = in_ad ? {1'b0, ad_len} : din_len;
    wire [511:0] cur_vec = in_ad ? {256'd0, ad} : din;
    wire [511:0] vec_sh  = cur_vec >> {blk, 7'd0};
    wire         is_last = (cur_len[6:4] == blk);
    wire [4:0]   blk_len = is_last ? {1'b0, cur_len[3:0]} : 5'd16;
    wire [127:0] mask    = (blk_len == 5'd16) ? {128{1'b1}}
                                              : ((128'd1 << {blk_len[3:0], 3'b000}) - 128'd1);
    wire [127:0] padb    = is_last ? (128'd1 << {blk_len[3:0], 3'b000}) : 128'd0;
    wire [127:0] d_m     = vec_sh[127:0] & mask;
    wire [127:0] rate    = s[127:0];

    wire [127:0] rate_ad  = rate ^ d_m ^ padb;
    wire [127:0] rate_msg = decrypt ? (((rate & ~mask) | d_m) ^ padb) : (rate ^ d_m ^ padb);
    wire [127:0] out_blk  = (rate ^ d_m) & mask;

    // ---- key and domain-separation additions folded into the last round -----
    wire         ad_last_blk = (ad_len[5:4] == blk[1:0]);
    wire [319:0] key_hi = {key, 192'd0};            // x4 ^= K1, x3 ^= K0
    wire [319:0] dsep   = {1'b1, 319'd0};           // x4 ^= 1<<63
    reg  [319:0] post;
    always @* begin
        case (pk)
            PK_INIT: post = key_hi ^ ((ad_len == 6'd0) ? dsep : 320'd0);
            PK_AD:   post = ad_last_blk ? dsep : 320'd0;
            PK_FIN:  post = key_hi;
            default: post = 320'd0;
        endcase
    end
    wire         last_rnd  = (rc_idx == 4'd11);
    wire [319:0] perm_next = rnd_out ^ (last_rnd ? post : 320'd0);

    always @(posedge clk) begin
        done <= 1'b0;
        if (!rst_n) begin
            phase   <= PH_IDLE;
            pk      <= PK_INIT;
            rc_idx  <= 4'd0;
            blk     <= 3'd0;
            busy    <= 1'b0;
            done    <= 1'b0;
            s       <= 320'd0;
            dout    <= 512'd0;
            tag_out <= 128'd0;
            tag_ok  <= 1'b0;
        end else begin
            case (phase)
                PH_IDLE: if (start) begin
                    s      <= {nonce[127:64], nonce[63:0], key[127:64], key[63:0], IV};
                    pk     <= PK_INIT;
                    rc_idx <= 4'd0;
                    phase  <= PH_PERM;
                    busy   <= 1'b1;
                    dout   <= 512'd0;
                    tag_ok <= 1'b0;
                end
                PH_ABS_AD: begin
                    s      <= {s[319:128], rate_ad};
                    pk     <= PK_AD;
                    rc_idx <= 4'd4;
                    phase  <= PH_PERM;
                end
                PH_ABS_MSG: begin
                    if (!blk[2]) dout[{blk[1:0], 7'd0} +: 128] <= out_blk;   // block 4 is padding only
                    if (is_last) begin
                        s      <= {s[319:256], s[255:128] ^ key, rate_msg};  // x2^=K0, x3^=K1
                        pk     <= PK_FIN;
                        rc_idx <= 4'd0;
                    end else begin
                        s      <= {s[319:128], rate_msg};
                        pk     <= PK_MSG;
                        rc_idx <= 4'd4;
                    end
                    phase <= PH_PERM;
                end
                PH_PERM: begin
                    s <= perm_next;
                    if (!last_rnd) begin
                        rc_idx <= rc_idx + 4'd1;
                    end else begin
                        case (pk)
                            PK_INIT: begin
                                phase <= (ad_len != 6'd0) ? PH_ABS_AD : PH_ABS_MSG;
                                blk   <= 3'd0;
                            end
                            PK_AD: begin
                                if (ad_last_blk) begin
                                    phase <= PH_ABS_MSG;
                                    blk   <= 3'd0;
                                end else begin
                                    phase <= PH_ABS_AD;
                                    blk   <= blk + 3'd1;
                                end
                            end
                            PK_MSG: begin
                                phase <= PH_ABS_MSG;
                                blk   <= blk + 3'd1;
                            end
                            default: begin   // PK_FIN
                                phase   <= PH_IDLE;
                                busy    <= 1'b0;
                                done    <= 1'b1;
                                tag_out <= perm_next[319:192];
                                tag_ok  <= decrypt ? (perm_next[319:192] == tag_in) : 1'b1;
                            end
                        endcase
                    end
                end
                default: phase <= PH_IDLE;
            endcase
        end
    end
endmodule