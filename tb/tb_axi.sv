// Self-checking testbench for ota_axil_wrapper.
// Part 1: AXI4-Lite protocol checks (read-back, byte strobes, write-only key, unmapped
//         addresses, address and data arriving at different times, back-pressure on
//         the write and read responses).
// Part 2: replays the directed script of scripts/gen_engine_directed.py through the
//         registers, so every engine rule is also checked through the bus.  After
//         every chunk the plaintext registers are read: they must hold the golden-model
//         plaintext for accepted chunks and read zero after any error.
//   ./build/axi/tb_axi +script=vectors/engine_directed.txt
// Prints "RESULT: PASS tb_axi" or "RESULT: FAIL tb_axi".
`timescale 1ns/1ps
module tb_axi;
    reg aclk = 1'b0;
    always #5 aclk = ~aclk;
    reg aresetn = 1'b0;

    reg  [7:0]  awaddr = 8'd0;
    reg         awvalid = 1'b0;
    wire        awready;
    reg  [31:0] wdata = 32'd0;
    reg  [3:0]  wstrb = 4'hF;
    reg         wvalid = 1'b0;
    wire        wready;
    wire [1:0]  bresp;
    wire        bvalid;
    reg         bready = 1'b1;
    reg  [7:0]  araddr = 8'd0;
    reg         arvalid = 1'b0;
    wire        arready;
    wire [31:0] rdata;
    wire [1:0]  rresp;
    wire        rvalid;
    reg         rready = 1'b1;

    ota_axil_wrapper dut (
        .aclk(aclk), .aresetn(aresetn),
        .s_axi_awaddr(awaddr), .s_axi_awvalid(awvalid), .s_axi_awready(awready),
        .s_axi_wdata(wdata), .s_axi_wstrb(wstrb), .s_axi_wvalid(wvalid), .s_axi_wready(wready),
        .s_axi_bresp(bresp), .s_axi_bvalid(bvalid), .s_axi_bready(bready),
        .s_axi_araddr(araddr), .s_axi_arvalid(arvalid), .s_axi_arready(arready),
        .s_axi_rdata(rdata), .s_axi_rresp(rresp), .s_axi_rvalid(rvalid), .s_axi_rready(rready));

    localparam [7:0] A_CTRL = 8'h00, A_STATUS = 8'h04, A_VERSION = 8'h08, A_TOTAL = 8'h0C,
                     A_INDEX = 8'h10, A_LEN = 8'h14, A_STV = 8'h18, A_STN = 8'h1C, A_STT = 8'h20,
                     A_KEY = 8'h40, A_TAG = 8'h50, A_DATA = 8'h80, A_PLAIN = 8'hC0;

    integer errors = 0, nlines = 0, nops = 0, nrsp = 0, nwr = 0, nrd = 0;
    integer fd, rc, i;
    reg [7:0]   op, e_code;
    reg [127:0] a, tag;
    reg [31:0]  b, c;
    reg [511:0] data, e_plain, m, pl;
    reg [31:0]  st, q;

    task fail(input [255:0] what);
        begin
            errors = errors + 1;
            if (errors <= 20) $display("MISMATCH %0s at script line %0d (op %0d)", what, nlines, op);
        end
    endtask

    task idle(input integer n);
        begin repeat (n) @(negedge aclk); end
    endtask

    task axi_wr(input [7:0] addr, input [31:0] d, input [3:0] s);
        integer gg;
        begin
            @(negedge aclk);
            awaddr = addr; wdata = d; wstrb = s; awvalid = 1'b1; wvalid = 1'b1;
            gg = 0;
            @(negedge aclk);
            while (!bvalid && gg < 20) begin @(negedge aclk); gg = gg + 1; end
            if (!bvalid)        fail("axi-write-timeout");
            if (bresp !== 2'b00) fail("axi-bresp");
            awvalid = 1'b0; wvalid = 1'b0;
            nwr = nwr + 1;
        end
    endtask

    task axi_rd(input [7:0] addr, output [31:0] r);
        integer gg;
        begin
            @(negedge aclk);
            araddr = addr; arvalid = 1'b1;
            gg = 0;
            @(negedge aclk);
            while (!rvalid && gg < 20) begin @(negedge aclk); gg = gg + 1; end
            if (!rvalid)         fail("axi-read-timeout");
            if (rresp !== 2'b00) fail("axi-rresp");
            r = rdata;
            arvalid = 1'b0;
            nrd = nrd + 1;
        end
    endtask

    // poll STATUS until done; the first read right after a command must already show pending or done
    task wait_done(output [31:0] s);
        integer n;
        begin
            n = 0;
            axi_rd(A_STATUS, s);
            if (s[1:0] == 2'b00) fail("status-race-after-command");
            while (!s[1] && n < 600) begin axi_rd(A_STATUS, s); n = n + 1; end
            if (!s[1]) fail("timeout");
        end
    endtask

    task wr_chunk(input [31:0] idx, input [31:0] len, input [511:0] d, input [127:0] t);
        integer k;
        begin
            axi_wr(A_INDEX, idx, 4'hF);
            axi_wr(A_LEN, len, 4'hF);
            for (k = 0; k < 16; k = k + 1) axi_wr(A_DATA + 4 * k, d[32 * k +: 32], 4'hF);
            for (k = 0; k < 4;  k = k + 1) axi_wr(A_TAG + 4 * k, t[32 * k +: 32], 4'hF);
        end
    endtask

    task rd_plain(output [511:0] p);
        integer k;
        reg [31:0] w;
        begin
            for (k = 0; k < 16; k = k + 1) begin
                axi_rd(A_PLAIN + 4 * k, w);
                p[32 * k +: 32] = w;
            end
        end
    endtask

    // check the response of the command just issued, plus the plaintext registers
    task check_cmd(input [3:0] exp_code, input [6:0] len, input [511:0] exp_plain, input expect_err);
        begin
            wait_done(st);
            nrsp = nrsp + 1;
            if (st[7:4] !== exp_code) begin
                fail("response-code");
                if (errors <= 20) $display("   got %0d expected %0d", st[7:4], exp_code);
            end
            if (st[0]) fail("pending-after-done");
            if (st[11] !== expect_err) fail("error-flag");
            if (len != 7'd0) begin                 // a chunk command
                rd_plain(pl);
                if (exp_code == 4'd0 || exp_code == 4'd1) begin
                    m = (512'd1 << (8 * len)) - 512'd1;
                    if (st[10] !== 1'b1)                 fail("plain_valid-missing");
                    if ((pl & m) !== (exp_plain & m))    fail("plaintext");
                end else begin
                    if (st[10] !== 1'b0) fail("plain_valid-on-error");
                    if (pl !== 512'd0)   fail("plaintext-leaked-on-error");
                end
            end
        end
    endtask

    task protocol_tests;
        reg [31:0] r;
        begin
            axi_wr(A_VERSION, 32'h11223344, 4'hF);
            axi_rd(A_VERSION, r); if (r !== 32'h11223344) fail("readback");
            axi_wr(A_VERSION, 32'hAABBCCDD, 4'b0101);
            axi_rd(A_VERSION, r); if (r !== 32'h11BB33DD) fail("byte-strobes");
            axi_wr(A_KEY, 32'hCAFEBABE, 4'hF);
            axi_rd(A_KEY, r);     if (r !== 32'd0) fail("key-readable");
            axi_rd(8'h70, r);     if (r !== 32'd0) fail("unmapped-read");
            axi_rd(8'h24, r);     if (r !== 32'd0) fail("unmapped-read-2");
            axi_wr(8'h70, 32'h1, 4'hF);

            // address first, data three cycles later
            @(negedge aclk); awaddr = A_TOTAL; awvalid = 1'b1;
            repeat (3) begin @(negedge aclk); if (awready || bvalid) fail("aw-alone-accepted"); end
            wdata = 32'h55; wstrb = 4'hF; wvalid = 1'b1;
            @(negedge aclk);
            if (!bvalid) fail("no-bvalid-aw-first");
            awvalid = 1'b0; wvalid = 1'b0;
            axi_rd(A_TOTAL, r); if (r !== 32'h55) fail("aw-first-data");

            // data first, address three cycles later
            @(negedge aclk); wdata = 32'h66; wstrb = 4'hF; wvalid = 1'b1;
            repeat (3) begin @(negedge aclk); if (wready || bvalid) fail("w-alone-accepted"); end
            awaddr = A_TOTAL; awvalid = 1'b1;
            @(negedge aclk);
            if (!bvalid) fail("no-bvalid-w-first");
            awvalid = 1'b0; wvalid = 1'b0;
            axi_rd(A_TOTAL, r); if (r !== 32'h66) fail("w-first-data");

            // write response held back: bvalid must stay up and a second write must wait
            bready = 1'b0;
            @(negedge aclk); awaddr = A_TOTAL; wdata = 32'h77; awvalid = 1'b1; wvalid = 1'b1;
            @(negedge aclk);
            if (!bvalid) fail("bp-no-bvalid");
            awvalid = 1'b0; wvalid = 1'b0;
            repeat (5) begin @(negedge aclk); if (!bvalid) fail("bvalid-dropped-before-bready"); end
            wdata = 32'h88; awvalid = 1'b1; wvalid = 1'b1;
            repeat (3) begin
                @(negedge aclk);
                if (awready || wready) fail("write-accepted-with-b-pending");
                if (!bvalid)           fail("bvalid-dropped-2");
            end
            bready = 1'b1;
            @(negedge aclk); if (bvalid)  fail("bvalid-not-cleared");
            @(negedge aclk); if (!bvalid) fail("second-write-lost");
            awvalid = 1'b0; wvalid = 1'b0;
            axi_rd(A_TOTAL, r); if (r !== 32'h88) fail("second-write-data");

            // read data held back: rvalid and rdata must stay, a second read must wait
            rready = 1'b0;
            @(negedge aclk); araddr = A_TOTAL; arvalid = 1'b1;
            @(negedge aclk);
            if (!rvalid || rdata !== 32'h88) fail("rp-first");
            arvalid = 1'b0;
            repeat (5) begin @(negedge aclk); if (!rvalid || rdata !== 32'h88) fail("rdata-unstable"); end
            araddr = A_VERSION; arvalid = 1'b1;
            repeat (3) begin
                @(negedge aclk);
                if (arready) fail("read-accepted-with-r-pending");
                if (!rvalid || rdata !== 32'h88) fail("rdata-changed");
            end
            rready = 1'b1;
            @(negedge aclk); if (rvalid) fail("rvalid-not-cleared");
            @(negedge aclk); if (!rvalid || rdata !== 32'h11BB33DD) fail("second-read");
            arvalid = 1'b0;
            idle(2);
        end
    endtask

    initial begin
        if (!$value$plusargs("script=%s", data)) data = "vectors/engine_directed.txt";
        fd = $fopen(data, "r");
        if (fd == 0) begin
            $display("cannot open script");
            $display("RESULT: FAIL tb_axi");
            $finish;
        end
        op = 8'hFF;
        repeat (4) @(negedge aclk);
        aresetn = 1'b1;
        idle(2);
        protocol_tests;

        op = 8'hFF;
        while (!$feof(fd)) begin
            rc = $fscanf(fd, "%h %h %h %h %h %h %h %h\n", op, a, b, c, data, tag, e_code, e_plain);
            if (rc == 8) begin
                nlines = nlines + 1;
                if (op != 8'd6) nops = nops + 1;
                case (op)
                    8'd0: begin
                              for (i = 0; i < 4; i = i + 1) axi_wr(A_KEY + 4 * i, a[32 * i +: 32], 4'hF);
                              axi_wr(A_CTRL, 32'h4, 4'hF);
                              idle(3);
                          end
                    8'd1: begin
                              axi_wr(A_VERSION, b, 4'hF);
                              axi_wr(A_TOTAL, c, 4'hF);
                              axi_wr(A_CTRL, 32'h1, 4'hF);
                              check_cmd(e_code[3:0], 7'd0, 512'd0, 1'b0);
                          end
                    8'd2: begin
                              wr_chunk(b, c, data, tag);
                              axi_wr(A_CTRL, 32'h2, 4'hF);
                              check_cmd(e_code[3:0], c[6:0], e_plain, 1'b0);
                          end
                    8'd3: begin axi_wr(A_CTRL, 32'h8, 4'hF); idle(6); end
                    8'd4: begin @(negedge aclk); aresetn = 1'b0; idle(3); aresetn = 1'b1; idle(3); end
                    8'd5: begin
                              wr_chunk(b, c, data, tag);
                              axi_wr(A_CTRL, 32'h2, 4'hF);
                              idle(a[7:0]);
                              axi_wr(A_CTRL, 32'h8, 4'hF);
                              idle(6);
                              axi_rd(A_STATUS, st);
                              if (st[0])  fail("pending-after-abort");
                              if (st[1])  fail("done-after-abort");
                              if (st[10]) fail("plain_valid-after-abort");
                              idle(80);
                              axi_rd(A_STATUS, st);
                              if (st[1])  fail("response-after-abort");
                          end
                    8'd6: begin
                              axi_rd(A_STV, q); if (q !== a[31:0]) fail("state-version");
                              axi_rd(A_STN, q); if (q !== b)       fail("state-next-index");
                              axi_rd(A_STT, q); if (q !== c)       fail("state-total");
                              axi_rd(A_STATUS, st);
                              if (st[8] !== e_code[0]) fail("state-valid");
                              if (st[9] !== e_code[1]) fail("state-complete");
                          end
                    8'd7: begin
                              // commands and writes while a chunk is pending must be ignored and flagged
                              wr_chunk(b, c, data, tag);
                              axi_wr(A_CTRL, 32'h2, 4'hF);
                              axi_wr(A_CTRL, 32'h7, 4'hF);
                              axi_wr(A_INDEX, 32'h77, 4'hF);
                              axi_wr(A_KEY, 32'h1234, 4'hF);
                              axi_wr(A_DATA, 32'hFFFFFFFF, 4'hF);
                              check_cmd(e_code[3:0], c[6:0], e_plain, 1'b1);
                              axi_wr(A_CTRL, 32'h10, 4'hF);
                              axi_rd(A_STATUS, st);
                              if (st[11]) fail("error-flag-not-cleared");
                          end
                    default: fail("unknown-op");
                endcase
            end
        end
        $fclose(fd);
        $display("script lines=%0d operations=%0d responses checked=%0d axi writes=%0d axi reads=%0d errors=%0d",
                 nlines, nops, nrsp, nwr, nrd, errors);
        if (errors == 0 && nlines > 0) $display("RESULT: PASS tb_axi");
        else                           $display("RESULT: FAIL tb_axi");
        $finish;
    end
endmodule