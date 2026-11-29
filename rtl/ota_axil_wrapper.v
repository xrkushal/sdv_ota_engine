// AXI4-Lite slave around ota_auth_engine, for a processor such as the PYNQ-Z2 ARM core.
// 32-bit data, 8-bit address, one transfer at a time, always responds OKAY.
//
// Register map (byte offsets)
//   0x00 CTRL    W   bit0 BEGIN, bit1 SUBMIT, bit2 KEY_LOAD, bit3 SOFT_RESET, bit4 CLEAR
//   0x04 STATUS  R   bit0 pending (a command is running), bit1 done (response ready),
//                    bits7:4 last response code, bit8 image valid, bit9 image complete,
//                    bit10 plaintext valid, bit11 error (a write or command arrived while pending)
//   0x08 VERSION RW  image version for BEGIN       0x0C TOTAL RW  number of chunks for BEGIN
//   0x10 INDEX   RW  chunk index for SUBMIT        0x14 LEN   RW  chunk length in bytes (1..64)
//   0x18 ST_VERSION R  saved image version         0x1C ST_NEXT R  next expected chunk
//   0x20 ST_TOTAL   R  saved chunk count
//   0x40..0x4C KEY    W   128-bit key, word 0 first (reads as 0)
//   0x50..0x5C TAG    RW  128-bit tag of the chunk
//   0x80..0xBC DATA   RW  64-byte ciphertext of the chunk, word 0 first
//   0xC0..0xFC PLAIN  R   64-byte plaintext; reads as 0 unless the last chunk was accepted
// Software flow: write the registers, write CTRL, poll STATUS.done, read the code from STATUS.
// While a command is pending every register write except CTRL.SOFT_RESET/CLEAR is ignored
// and sets STATUS.error.  aresetn is also the power-on reset of the engine.
module ota_axil_wrapper (
    input  wire        aclk,
    input  wire        aresetn,
    input  wire [7:0]  s_axi_awaddr,
    input  wire        s_axi_awvalid,
    output wire        s_axi_awready,
    input  wire [31:0] s_axi_wdata,
    input  wire [3:0]  s_axi_wstrb,
    input  wire        s_axi_wvalid,
    output wire        s_axi_wready,
    output wire [1:0]  s_axi_bresp,
    output reg         s_axi_bvalid,
    input  wire        s_axi_bready,
    input  wire [7:0]  s_axi_araddr,
    input  wire        s_axi_arvalid,
    output wire        s_axi_arready,
    output reg  [31:0] s_axi_rdata,
    output wire [1:0]  s_axi_rresp,
    output reg         s_axi_rvalid,
    input  wire        s_axi_rready
);
    localparam [5:0] W_CTRL = 6'd0, W_STATUS = 6'd1, W_VERSION = 6'd2, W_TOTAL = 6'd3,
                     W_INDEX = 6'd4, W_LEN = 6'd5, W_STV = 6'd6, W_STN = 6'd7, W_STT = 6'd8;

    // ---- AXI handshakes: take AW and W together, one response outstanding ------
    wire wr_fire = s_axi_awvalid & s_axi_wvalid & ~s_axi_bvalid;
    wire rd_fire = s_axi_arvalid & ~s_axi_rvalid;
    assign s_axi_awready = wr_fire;
    assign s_axi_wready  = wr_fire;
    assign s_axi_arready = rd_fire;
    assign s_axi_bresp   = 2'b00;
    assign s_axi_rresp   = 2'b00;

    wire [5:0] widx = s_axi_awaddr[7:2];
    wire [5:0] ridx = s_axi_araddr[7:2];

    function [31:0] wmerge(input [31:0] old, input [31:0] nw, input [3:0] st);
        wmerge = {st[3] ? nw[31:24] : old[31:24], st[2] ? nw[23:16] : old[23:16],
                  st[1] ? nw[15:8]  : old[15:8],  st[0] ? nw[7:0]   : old[7:0]};
    endfunction

    // ---- registers ----------------------------------------------------------------
    reg [31:0]  r_version, r_total, r_index, r_len;
    reg [127:0] r_key, r_tag;
    reg [511:0] r_data;
    reg         pending, done, werr;
    reg [3:0]   rsp_code_l;
    reg [1:0]   srst_cnt;
    reg         p_begin, p_submit, p_key;

    wire         eng_rsp_valid, eng_plain_valid, eng_st_valid, eng_st_complete;
    wire         eng_busy;
    wire [3:0]   eng_rsp_code;
    wire [511:0] eng_plain;
    wire [31:0]  eng_st_version, eng_st_next, eng_st_total;

    ota_auth_engine u_eng (
        .clk(aclk), .rst_n(srst_cnt == 2'd0), .por_n(aresetn),
        .key_we(p_key), .key_in(r_key),
        .cmd_begin(p_begin), .begin_version(r_version), .begin_total(r_total),
        .cmd_submit(p_submit), .chunk_index(r_index), .chunk_len(r_len[6:0]),
        .chunk_data(r_data), .chunk_tag(r_tag),
        .busy(eng_busy), .rsp_valid(eng_rsp_valid), .rsp_code(eng_rsp_code),
        .plain_data(eng_plain), .plain_valid(eng_plain_valid),
        .st_version(eng_st_version), .st_next_index(eng_st_next), .st_total(eng_st_total),
        .st_valid(eng_st_valid), .st_complete(eng_st_complete));

    always @(posedge aclk) begin
        p_begin  <= 1'b0;
        p_submit <= 1'b0;
        p_key    <= 1'b0;
        if (!aresetn) begin
            r_version <= 32'd0; r_total <= 32'd0; r_index <= 32'd0; r_len <= 32'd0;
            r_key <= 128'd0; r_tag <= 128'd0; r_data <= 512'd0;
            pending <= 1'b0; done <= 1'b0; werr <= 1'b0; rsp_code_l <= 4'd0;
            srst_cnt <= 2'd0; s_axi_bvalid <= 1'b0;
        end else begin
            if (srst_cnt != 2'd0) srst_cnt <= srst_cnt - 2'd1;
            if (eng_rsp_valid) begin
                pending    <= 1'b0;
                done       <= 1'b1;
                rsp_code_l <= eng_rsp_code;
            end
            if (s_axi_bvalid & s_axi_bready) s_axi_bvalid <= 1'b0;
            if (wr_fire) begin
                s_axi_bvalid <= 1'b1;
                if (widx == W_CTRL) begin
                    if (s_axi_wstrb[0]) begin
                        if (s_axi_wdata[3]) begin                       // soft reset wins
                            srst_cnt <= 2'd2;
                            pending  <= 1'b0;
                            done     <= 1'b0;
                        end else begin
                            if (s_axi_wdata[4]) begin done <= 1'b0; werr <= 1'b0; end
                            if (s_axi_wdata[2:0] != 3'd0) begin
                                if (pending)                 werr <= 1'b1;
                                else if (s_axi_wdata[2])     p_key <= 1'b1;
                                else if (s_axi_wdata[0]) begin
                                    p_begin <= 1'b1; pending <= 1'b1; done <= 1'b0;
                                end else begin
                                    p_submit <= 1'b1; pending <= 1'b1; done <= 1'b0;
                                end
                            end
                        end
                    end
                end else if (pending) begin
                    if (widx == W_VERSION || widx == W_TOTAL || widx == W_INDEX || widx == W_LEN ||
                        (widx >= 6'd16 && widx <= 6'd23) || (widx >= 6'd32 && widx <= 6'd47))
                        werr <= 1'b1;                                   // locked while pending
                end else if (widx == W_VERSION) r_version <= wmerge(r_version, s_axi_wdata, s_axi_wstrb);
                else if (widx == W_TOTAL)       r_total   <= wmerge(r_total,   s_axi_wdata, s_axi_wstrb);
                else if (widx == W_INDEX)       r_index   <= wmerge(r_index,   s_axi_wdata, s_axi_wstrb);
                else if (widx == W_LEN)         r_len     <= wmerge(r_len,     s_axi_wdata, s_axi_wstrb);
                else if (widx >= 6'd16 && widx <= 6'd19)
                    r_key[32*widx[1:0] +: 32]  <= wmerge(r_key[32*widx[1:0] +: 32],  s_axi_wdata, s_axi_wstrb);
                else if (widx >= 6'd20 && widx <= 6'd23)
                    r_tag[32*widx[1:0] +: 32]  <= wmerge(r_tag[32*widx[1:0] +: 32],  s_axi_wdata, s_axi_wstrb);
                else if (widx >= 6'd32 && widx <= 6'd47)
                    r_data[32*widx[3:0] +: 32] <= wmerge(r_data[32*widx[3:0] +: 32], s_axi_wdata, s_axi_wstrb);
            end
        end
    end

    // ---- read path -----------------------------------------------------------------
    reg [31:0] rmux;
    always @(*) begin
        rmux = 32'd0;
        if (ridx == W_STATUS)
            rmux = {20'd0, werr, eng_plain_valid, eng_st_complete, eng_st_valid, rsp_code_l, 2'b00, done, pending};
        else if (ridx == W_VERSION) rmux = r_version;
        else if (ridx == W_TOTAL)   rmux = r_total;
        else if (ridx == W_INDEX)   rmux = r_index;
        else if (ridx == W_LEN)     rmux = r_len;
        else if (ridx == W_STV)     rmux = eng_st_version;
        else if (ridx == W_STN)     rmux = eng_st_next;
        else if (ridx == W_STT)     rmux = eng_st_total;
        else if (ridx >= 6'd20 && ridx <= 6'd23) rmux = r_tag[32*ridx[1:0] +: 32];
        else if (ridx >= 6'd32 && ridx <= 6'd47) rmux = r_data[32*ridx[3:0] +: 32];
        else if (ridx >= 6'd48 && ridx <= 6'd63) rmux = eng_plain_valid ? eng_plain[32*ridx[3:0] +: 32] : 32'd0;
    end

    always @(posedge aclk) begin
        if (!aresetn) begin
            s_axi_rvalid <= 1'b0;
            s_axi_rdata  <= 32'd0;
        end else if (rd_fire) begin
            s_axi_rvalid <= 1'b1;
            s_axi_rdata  <= rmux;
        end else if (s_axi_rvalid & s_axi_rready) begin
            s_axi_rvalid <= 1'b0;
        end
    end

    wire _unused = &{1'b0, eng_busy};
endmodule