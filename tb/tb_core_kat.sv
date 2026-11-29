// Self-checking testbench for ascon_aead_core.
// Reads vectors/core_kat.txt (official known-answer tests) and vectors/core_ext.txt
// (all AD/message length pairs, expected values from the Python golden model).
// For every vector: encrypt, decrypt, decrypt with a flipped tag bit and
// decrypt with a flipped ciphertext bit.  Prints "RESULT: PASS" or "RESULT: FAIL".
`timescale 1ns/1ps
module tb_core_kat;
    reg clk = 1'b0;
    always #5 clk = ~clk;

    reg          rst_n = 1'b0;
    reg          start = 1'b0;
    reg          decrypt = 1'b0;
    reg  [127:0] key = 128'd0, nonce = 128'd0, tag_in = 128'd0;
    reg  [255:0] ad = 256'd0;
    reg  [5:0]   ad_len = 6'd0;
    reg  [511:0] din = 512'd0;
    reg  [6:0]   din_len = 7'd0;
    wire [511:0] dout;
    wire [127:0] tag_out;
    wire         tag_ok, busy, done;

    ascon_aead_core dut (
        .clk(clk), .rst_n(rst_n), .start(start), .decrypt(decrypt),
        .key(key), .nonce(nonce), .ad(ad), .ad_len(ad_len),
        .din(din), .din_len(din_len), .tag_in(tag_in),
        .dout(dout), .tag_out(tag_out), .tag_ok(tag_ok), .busy(busy), .done(done));

    integer cyc = 0;
    always @(posedge clk) cyc <= cyc + 1;

    integer errors = 0, checks = 0, n_vec = 0;
    integer lat_last = 0, lat_min = 100000, lat_max = 0, lat_8_64 = 0;
    integer fd, rc;
    reg [7:0]   f_adl, f_ptl;
    reg [127:0] f_key, f_nonce, f_tag;
    reg [255:0] f_ad;
    reg [511:0] f_pt, f_ct;

    task fail(input [255:0] what);
        begin
            errors = errors + 1;
            if (errors <= 10) $display("MISMATCH %0s at vector %0d (ad_len=%0d pt_len=%0d)", what, n_vec, f_adl, f_ptl);
        end
    endtask

    // run one operation with the current inputs, wait for done
    task run_op(input dec);
        integer t0, guard;
        begin
            @(negedge clk);
            decrypt = dec;
            start = 1'b1;
            t0 = cyc;
            @(negedge clk);
            start = 1'b0;
            guard = 0;
            while (!done && guard < 400) begin
                @(negedge clk);
                guard = guard + 1;
            end
            checks = checks + 1;
            if (!done) fail("timeout");
            lat_last = cyc - t0;
            if (lat_last < lat_min) lat_min = lat_last;
            if (lat_last > lat_max) lat_max = lat_last;
            @(negedge clk);
            if (done) fail("done-longer-than-one-cycle");
            if (busy) fail("busy-stuck");
        end
    endtask

    task run_file(input [1023:0] path);
        integer bit_i;
        begin
            fd = $fopen(path, "r");
            if (fd == 0) begin
                $display("cannot open %0s", path);
                errors = errors + 1;
            end else begin
                while (!$feof(fd)) begin
                    rc = $fscanf(fd, "%h %h %h %h %h %h %h %h\n",
                                 f_adl, f_ptl, f_key, f_nonce, f_ad, f_pt, f_ct, f_tag);
                    if (rc == 8) begin
                        n_vec = n_vec + 1;
                        key = f_key; nonce = f_nonce; ad = f_ad; ad_len = f_adl[5:0];
                        din_len = f_ptl[6:0];
                        // encrypt
                        din = f_pt; tag_in = 128'd0;
                        run_op(1'b0);
                        if (dout !== f_ct)     fail("ciphertext");
                        if (tag_out !== f_tag) fail("tag");
                        if (f_adl == 8'd8 && f_ptl == 8'd64) lat_8_64 = lat_last;
                        // decrypt
                        din = f_ct; tag_in = f_tag;
                        run_op(1'b1);
                        if (tag_ok !== 1'b1)   fail("tag_ok-good");
                        if (dout !== f_pt)     fail("plaintext");
                        // flipped tag bit must be rejected
                        tag_in = f_tag ^ (128'd1 << ($urandom % 128));
                        run_op(1'b1);
                        if (tag_ok !== 1'b0)   fail("tag_ok-bad-tag");
                        // flipped ciphertext bit must be rejected
                        if (f_ptl != 8'd0) begin
                            bit_i = $urandom % (8 * f_ptl);
                            din = f_ct ^ (512'd1 << bit_i);
                            tag_in = f_tag;
                            run_op(1'b1);
                            if (tag_ok !== 1'b0) fail("tag_ok-bad-ct");
                        end
                    end
                end
                $fclose(fd);
            end
        end
    endtask

    initial begin
        repeat (4) @(negedge clk);
        rst_n = 1'b1;
        repeat (2) @(negedge clk);

        run_file("vectors/core_kat.txt");
        $display("core_kat.txt done: %0d vectors so far, errors=%0d", n_vec, errors);
        run_file("vectors/core_ext.txt");

        // abort in the middle of an operation, then the next one must still be correct
        key = f_key; nonce = f_nonce; ad = f_ad; ad_len = f_adl[5:0];
        din = f_pt; din_len = f_ptl[6:0];
        @(negedge clk); decrypt = 1'b0; start = 1'b1;
        @(negedge clk); start = 1'b0;
        repeat (20) @(negedge clk);
        rst_n = 1'b0;
        @(negedge clk);
        rst_n = 1'b1;
        if (busy) fail("busy-after-abort");
        @(negedge clk);
        run_op(1'b0);
        if (dout !== f_ct || tag_out !== f_tag) fail("after-abort");

        $display("vectors=%0d operations=%0d errors=%0d", n_vec, checks, errors);
        $display("latency cycles: min=%0d max=%0d, 8-byte AD + 64-byte message = %0d", lat_min, lat_max, lat_8_64);
        if (errors == 0) $display("RESULT: PASS tb_core_kat");
        else             $display("RESULT: FAIL tb_core_kat");
        $finish;
    end
endmodule