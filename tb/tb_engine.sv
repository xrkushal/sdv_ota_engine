// Self-checking testbench for ota_auth_engine.
// Runs a script of operations (see scripts/gen_engine_directed.py for the line
// format) and checks, for every operation: the response code, that exactly one
// one-cycle response pulse appears, that plaintext is released only for accepted
// chunks and matches the golden model, that busy drops, and the saved state.
//   ./build/engine/tb_engine +script=vectors/engine_directed.txt
// Prints "RESULT: PASS tb_engine" or "RESULT: FAIL tb_engine".
`timescale 1ns/1ps
module tb_engine;
    reg clk = 1'b0;
    always #5 clk = ~clk;

    reg          rst_n = 1'b0, por_n = 1'b0;
    reg          key_we = 1'b0;
    reg  [127:0] key_in = 128'd0;
    reg          cmd_begin = 1'b0;
    reg  [31:0]  begin_version = 32'd0, begin_total = 32'd0;
    reg          cmd_submit = 1'b0;
    reg  [31:0]  chunk_index = 32'd0;
    reg  [6:0]   chunk_len = 7'd0;
    reg  [511:0] chunk_data = 512'd0;
    reg  [127:0] chunk_tag = 128'd0;
    wire         busy, rsp_valid, plain_valid, st_valid, st_complete;
    wire [3:0]   rsp_code;
    wire [511:0] plain_data;
    wire [31:0]  st_version, st_next_index, st_total;

    ota_auth_engine dut (
        .clk(clk), .rst_n(rst_n), .por_n(por_n), .key_we(key_we), .key_in(key_in),
        .cmd_begin(cmd_begin), .begin_version(begin_version), .begin_total(begin_total),
        .cmd_submit(cmd_submit), .chunk_index(chunk_index), .chunk_len(chunk_len),
        .chunk_data(chunk_data), .chunk_tag(chunk_tag),
        .busy(busy), .rsp_valid(rsp_valid), .rsp_code(rsp_code),
        .plain_data(plain_data), .plain_valid(plain_valid),
        .st_version(st_version), .st_next_index(st_next_index), .st_total(st_total),
        .st_valid(st_valid), .st_complete(st_complete));

    integer rsp_seen = 0;                       // number of response pulses so far
    always @(posedge clk) if (rsp_valid) rsp_seen <= rsp_seen + 1;

    integer errors = 0, nlines = 0, nops = 0, nrsp = 0;
    integer fd, rc, c0, g;
    reg [7:0]   op, e_code;
    reg [127:0] a, tag;
    reg [31:0]  b, c;
    reg [511:0] data, e_plain;
    reg [511:0] m;

    task fail(input [255:0] what);
        begin
            errors = errors + 1;
            if (errors <= 20) $display("MISMATCH %0s at script line %0d (op %0d)", what, nlines, op);
        end
    endtask

    task idle(input integer n);
        begin repeat (n) @(negedge clk); end
    endtask

    // wait for the response pulse, then check it
    task check_response(input [3:0] exp_code, input [6:0] len, input [511:0] exp_plain);
        begin
            g = 0;
            while (!rsp_valid && g < 600) begin @(negedge clk); g = g + 1; end
            if (!rsp_valid) fail("timeout");
            else begin
                nrsp = nrsp + 1;
                if (rsp_code !== exp_code) begin
                    fail("response-code");
                    if (errors <= 20) $display("   got %0d expected %0d", rsp_code, exp_code);
                end
                if (exp_code == 4'd0 || exp_code == 4'd1) begin
                    m = (512'd1 << (8 * len)) - 512'd1;
                    if (plain_valid !== 1'b1)                 fail("plain_valid-missing");
                    if ((plain_data & m) !== (exp_plain & m)) fail("plaintext");
                end else if (exp_code >= 4'd4 && plain_valid !== 1'b0) begin
                    fail("plaintext-released-on-error");
                end
                @(negedge clk);
                if (rsp_valid) fail("response-longer-than-one-cycle");
                if (busy)      fail("busy-stuck");
                idle(3);
                if (rsp_seen - c0 != 1) fail("response-count");
            end
        end
    endtask

    task do_begin(input [31:0] ver, input [31:0] tot, input [3:0] exp_code);
        begin
            @(negedge clk);
            c0 = rsp_seen;
            begin_version = ver; begin_total = tot; cmd_begin = 1'b1;
            @(negedge clk);
            cmd_begin = 1'b0;
            check_response(exp_code, 7'd0, 512'd0);
        end
    endtask

    // disturb = also pulse begin, key load and submit while the engine is busy
    task do_submit(input [31:0] idx, input [6:0] len, input [511:0] d, input [127:0] t,
                   input [3:0] exp_code, input [511:0] exp_plain, input disturb);
        begin
            @(negedge clk);
            c0 = rsp_seen;
            chunk_index = idx; chunk_len = len; chunk_data = d; chunk_tag = t;
            cmd_submit = 1'b1;
            @(negedge clk);
            cmd_submit = 1'b0;
            if (disturb) begin
                cmd_begin = 1'b1; begin_version = 32'hFFFF; begin_total = 32'd9;
                key_we = 1'b1;    key_in = 128'hDEADBEEF;
                cmd_submit = 1'b1;
                @(negedge clk);
                cmd_begin = 1'b0; key_we = 1'b0; cmd_submit = 1'b0;
            end
            check_response(exp_code, len, exp_plain);
        end
    endtask

    // submit, then soft reset after `cycles` clocks: no response, state unchanged
    task do_interrupt(input integer cycles, input [31:0] idx, input [6:0] len,
                      input [511:0] d, input [127:0] t);
        begin
            @(negedge clk);
            c0 = rsp_seen;
            chunk_index = idx; chunk_len = len; chunk_data = d; chunk_tag = t;
            cmd_submit = 1'b1;
            @(negedge clk);
            cmd_submit = 1'b0;
            if (!busy) fail("not-busy-after-submit");
            idle(cycles);
            rst_n = 1'b0;
            @(negedge clk);
            rst_n = 1'b1;
            if (busy)        fail("busy-after-abort");
            if (plain_valid) fail("plain_valid-after-abort");
            idle(80);
            if (rsp_seen != c0) fail("response-after-abort");
        end
    endtask

    initial begin
        if (!$value$plusargs("script=%s", data)) data = "vectors/engine_directed.txt";
        fd = $fopen(data, "r");
        if (fd == 0) begin
            $display("cannot open script");
            $display("RESULT: FAIL tb_engine");
            $finish;
        end
        repeat (4) @(negedge clk);
        por_n = 1'b1; rst_n = 1'b1;
        idle(2);

        while (!$feof(fd)) begin
            rc = $fscanf(fd, "%h %h %h %h %h %h %h %h\n", op, a, b, c, data, tag, e_code, e_plain);
            if (rc == 8) begin
                nlines = nlines + 1;
                if (op != 8'd6) nops = nops + 1;
                case (op)
                    8'd0: begin @(negedge clk); key_in = a; key_we = 1'b1;
                                @(negedge clk); key_we = 1'b0; end
                    8'd1: do_begin(b, c, e_code[3:0]);
                    8'd2: do_submit(b, c[6:0], data, tag, e_code[3:0], e_plain, 1'b0);
                    8'd3: begin @(negedge clk); rst_n = 1'b0; idle(2); rst_n = 1'b1; idle(2); end
                    8'd4: begin @(negedge clk); por_n = 1'b0; idle(2); por_n = 1'b1; idle(2); end
                    8'd5: do_interrupt(a[7:0], b, c[6:0], data, tag);
                    8'd6: begin
                              @(negedge clk);
                              if (st_version !== a[31:0])        fail("state-version");
                              if (st_next_index !== b)           fail("state-next-index");
                              if (st_total !== c)                fail("state-total");
                              if (st_valid !== e_code[0])        fail("state-valid");
                              if (st_complete !== e_code[1])     fail("state-complete");
                          end
                    8'd7: do_submit(b, c[6:0], data, tag, e_code[3:0], e_plain, 1'b1);
                    default: fail("unknown-op");
                endcase
            end
        end
        $fclose(fd);
        $display("script lines=%0d operations=%0d responses checked=%0d errors=%0d", nlines, nops, nrsp, errors);
        if (errors == 0 && nlines > 0) $display("RESULT: PASS tb_engine");
        else                           $display("RESULT: FAIL tb_engine");
        $finish;
    end
endmodule