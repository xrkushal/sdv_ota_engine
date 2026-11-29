// Resumable firmware-chunk authentication engine.
//
// An image is a series of chunks.  Chunk i of image version V is an Ascon-AEAD128
// message:  nonce = {64'd0, V[31:0], i[31:0]},  AD = {total_chunks, is_last},
// key = the loaded 128-bit key.  The engine decrypts a chunk and releases the
// plaintext only if its tag verifies.  Progress (version, total, next index) is
// saved state that survives a soft reset (rst_n) and is cleared only by por_n.
//
// Contract: chunk_index, chunk_len, chunk_data and chunk_tag must stay stable from
// the cycle of cmd_submit until rsp_valid.  Commands that arrive while busy are
// ignored, key_we is ignored while busy.
//
// Response codes (rsp_code, valid with the one-cycle pulse rsp_valid):
//   0 ACCEPT    chunk verified and accepted         1 COMPLETE  last chunk accepted
//   2 BEGIN_NEW new image started                   3 BEGIN_RESUME same image, resume
//   4 ERR_TAG   authentication failed               5 ERR_INDEX not the expected chunk
//   6 ERR_ROLLBACK older version                    7 ERR_NOIMAGE no image started
//   8 ERR_COMPLETE image already complete           9 ERR_ARG   bad length or total
module ota_auth_engine (
    input  wire         clk,
    input  wire         rst_n,          // soft reset: aborts work, keeps saved state
    input  wire         por_n,          // power-on reset: clears saved state and key

    input  wire         key_we,
    input  wire [127:0] key_in,

    input  wire         cmd_begin,
    input  wire [31:0]  begin_version,
    input  wire [31:0]  begin_total,

    input  wire         cmd_submit,
    input  wire [31:0]  chunk_index,
    input  wire [6:0]   chunk_len,      // bytes, 1..64 (last chunk) or 64
    input  wire [511:0] chunk_data,     // ciphertext
    input  wire [127:0] chunk_tag,

    output reg          busy,
    output reg          rsp_valid,
    output reg  [3:0]   rsp_code,
    output wire [511:0] plain_data,
    output reg          plain_valid,
    output wire [31:0]  st_version,
    output wire [31:0]  st_next_index,
    output wire [31:0]  st_total,
    output wire         st_valid,
    output wire         st_complete
);
    localparam [3:0] OK_ACCEPT = 4'd0, OK_COMPLETE = 4'd1, OK_BEGIN_NEW = 4'd2, OK_BEGIN_RESUME = 4'd3,
                     ERR_TAG = 4'd4, ERR_INDEX = 4'd5, ERR_ROLLBACK = 4'd6, ERR_NOIMAGE = 4'd7,
                     ERR_COMPLETE = 4'd8, ERR_ARG = 4'd9;
    localparam       E_IDLE = 1'b0, E_WAIT = 1'b1;

    // ---- saved state (cleared only by por_n) ---------------------------------
    reg [127:0] key_r;
    reg [31:0]  version_r, total_r, next_r;
    reg         valid_r, complete_r;
    reg         st;
    reg         core_start;

    assign st_version    = version_r;
    assign st_next_index = next_r;
    assign st_total      = total_r;
    assign st_valid      = valid_r;
    assign st_complete   = complete_r;

    // ---- helper values -------------------------------------------------------
    wire is_last = (chunk_index == (total_r - 32'd1));
    wire len_ok  = is_last ? ((chunk_len != 7'd0) && (chunk_len <= 7'd64)) : (chunk_len == 7'd64);

    wire [127:0] core_tag_out;
    wire         core_tag_ok, core_busy, core_done;

    ascon_aead_core u_core (
        .clk(clk), .rst_n(rst_n & por_n), .start(core_start), .decrypt(1'b1),
        .key(key_r),
        .nonce({64'd0, version_r, chunk_index}),
        .ad({192'd0, 31'd0, is_last, total_r}),
        .ad_len(6'd8),
        .din(chunk_data), .din_len(chunk_len), .tag_in(chunk_tag),
        .dout(plain_data), .tag_out(core_tag_out), .tag_ok(core_tag_ok),
        .busy(core_busy), .done(core_done));

    task respond(input [3:0] code);
        begin
            rsp_valid <= 1'b1;
            rsp_code  <= code;
        end
    endtask

    always @(posedge clk) begin
        rsp_valid  <= 1'b0;
        core_start <= 1'b0;
        if (!por_n) begin
            key_r       <= 128'd0;
            version_r   <= 32'd0;
            total_r     <= 32'd0;
            next_r      <= 32'd0;
            valid_r     <= 1'b0;
            complete_r  <= 1'b0;
            st          <= E_IDLE;
            busy        <= 1'b0;
            plain_valid <= 1'b0;
            rsp_code    <= OK_ACCEPT;
        end else if (!rst_n) begin
            st          <= E_IDLE;
            busy        <= 1'b0;
            plain_valid <= 1'b0;
        end else begin
            if (key_we && !busy) key_r <= key_in;
            case (st)
                E_IDLE: begin
                    if (cmd_begin) begin
                        plain_valid <= 1'b0;
                        if (begin_total == 32'd0) begin
                            respond(ERR_ARG);
                        end else if (!valid_r || (begin_version > version_r)) begin
                            version_r  <= begin_version;
                            total_r    <= begin_total;
                            next_r     <= 32'd0;
                            valid_r    <= 1'b1;
                            complete_r <= 1'b0;
                            respond(OK_BEGIN_NEW);
                        end else if (begin_version < version_r) begin
                            respond(ERR_ROLLBACK);
                        end else if (begin_total == total_r) begin
                            respond(OK_BEGIN_RESUME);
                        end else begin
                            respond(ERR_ARG);
                        end
                    end else if (cmd_submit) begin
                        plain_valid <= 1'b0;
                        if (!valid_r)                      respond(ERR_NOIMAGE);
                        else if (complete_r)               respond(ERR_COMPLETE);
                        else if (chunk_index != next_r)    respond(ERR_INDEX);
                        else if (!len_ok)                  respond(ERR_ARG);
                        else begin
                            core_start <= 1'b1;
                            busy       <= 1'b1;
                            st         <= E_WAIT;
                        end
                    end
                end
                default: begin   // E_WAIT
                    if (core_done) begin
                        busy <= 1'b0;
                        st   <= E_IDLE;
                        if (core_tag_ok) begin
                            plain_valid <= 1'b1;
                            next_r      <= next_r + 32'd1;
                            if (is_last) begin
                                complete_r <= 1'b1;
                                respond(OK_COMPLETE);
                            end else begin
                                respond(OK_ACCEPT);
                            end
                        end else begin
                            respond(ERR_TAG);
                        end
                    end
                end
            endcase
        end
    end

    // unused core outputs
    wire _unused = &{1'b0, core_tag_out, core_busy};
endmodule