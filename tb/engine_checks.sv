// Assertions (SVA) and functional coverage for ota_auth_engine.
// Both modules are attached to every engine instance with `bind` at the bottom of this
// file, so rtl/ and the two testbenches stay unchanged.  Compile this file together with a
// testbench and add --assert to the Verilator command.
//   - engine_sva counts how often each assertion was exercised (antecedent hits), so an
//     assertion that never fires shows up as "vacuous", and prints "SVA FAIL ..." on a failure.
//   - engine_cov counts hits for 46 functional-coverage bins (Verilator has no covergroups,
//     so the bins are plain counters).  Both print a summary when the simulation ends.
module engine_sva (
    input wire        clk, rst_n, por_n,
    input wire        busy, rsp_valid, plain_valid, st_valid, st_complete,
    input wire [3:0]  rsp_code,
    input wire [31:0] st_version, st_next_index, st_total
);
    wire accepted = rsp_valid && (rsp_code <= 4'd1);

    integer fails = 0;
    integer hit [1:17];
    integer k;
    reg [31:0] p_next, p_ver;
    reg        p_valid, p_complete;
    integer    busy_cnt;
    initial begin
        for (k = 1; k <= 17; k = k + 1) hit[k] = 0;
        busy_cnt = 0; p_next = 0; p_ver = 0; p_valid = 0; p_complete = 0;
    end

    // previous values and antecedent hit counters
    always @(posedge clk) begin
        p_next <= st_next_index; p_ver <= st_version; p_valid <= st_valid; p_complete <= st_complete;
        busy_cnt <= busy ? busy_cnt + 1 : 0;
        if (p_valid && !st_valid) hit[12] <= hit[12] + 1;
        if (por_n) begin
            if (rsp_valid)                              begin hit[1] <= hit[1] + 1; hit[2] <= hit[2] + 1; hit[3] <= hit[3] + 1; end
            if (accepted)                               begin hit[4] <= hit[4] + 1; hit[7] <= hit[7] + 1; end
            if (rsp_valid && rsp_code > 4'd1)           hit[5]  <= hit[5] + 1;
            if (st_next_index != p_next)                hit[6]  <= hit[6] + 1;
            if (rsp_valid && rsp_code >= 4'd4)          hit[8]  <= hit[8] + 1;
            if (st_valid)                               begin hit[9] <= hit[9] + 1; hit[13] <= hit[13] + 1; hit[14] <= hit[14] + 1; end
            if (st_version != p_ver)                    hit[10] <= hit[10] + 1;
            if (!rst_n)                                 begin hit[11] <= hit[11] + 1; hit[16] <= hit[16] + 1; end
            if (p_complete && !st_complete)             hit[15] <= hit[15] + 1;
            if (busy)                                   hit[17] <= hit[17] + 1;
        end
    end

    `define SVA_FAIL(name) else begin fails = fails + 1; $display("SVA FAIL %0s at %0t", name, $time); end

    a_pulse:       assert property (@(posedge clk) disable iff (!por_n) rsp_valid |=> !rsp_valid) `SVA_FAIL("a_pulse")
    a_idle_on_rsp: assert property (@(posedge clk) disable iff (!por_n) rsp_valid |-> !busy) `SVA_FAIL("a_idle_on_rsp")
    a_code_range:  assert property (@(posedge clk) disable iff (!por_n) rsp_valid |-> rsp_code <= 4'd9) `SVA_FAIL("a_code_range")
    a_plain_accept: assert property (@(posedge clk) disable iff (!por_n) accepted |-> plain_valid) `SVA_FAIL("a_plain_accept")
    a_no_plain_otherwise: assert property (@(posedge clk) disable iff (!por_n)
        (rsp_valid && rsp_code > 4'd1) |-> !plain_valid) `SVA_FAIL("a_no_plain_otherwise")
    a_next_moves_with_rsp: assert property (@(posedge clk) disable iff (!por_n)
        (st_next_index != $past(st_next_index)) |-> (accepted || (rsp_valid && rsp_code == 4'd2))) `SVA_FAIL("a_next_moves_with_rsp")
    a_accept_advances: assert property (@(posedge clk) disable iff (!por_n)
        accepted |-> (st_next_index == $past(st_next_index) + 32'd1)) `SVA_FAIL("a_accept_advances")
    a_error_keeps_state: assert property (@(posedge clk) disable iff (!por_n)
        (rsp_valid && rsp_code >= 4'd4) |-> ($stable(st_next_index) && $stable(st_version) && $stable(st_total)
                                             && $stable(st_valid) && $stable(st_complete))) `SVA_FAIL("a_error_keeps_state")
    a_version_monotonic: assert property (@(posedge clk) disable iff (!por_n)
        st_valid |-> (st_version >= $past(st_version))) `SVA_FAIL("a_version_monotonic")
    a_version_only_new: assert property (@(posedge clk) disable iff (!por_n)
        (st_version != $past(st_version)) |-> (rsp_valid && rsp_code == 4'd2)) `SVA_FAIL("a_version_only_new")
    a_soft_reset_keeps: assert property (@(posedge clk) disable iff (!por_n)
        !rst_n |=> ($stable(st_version) && $stable(st_next_index) && $stable(st_total)
                    && $stable(st_valid) && $stable(st_complete))) `SVA_FAIL("a_soft_reset_keeps")
    a_valid_sticky: assert property (@(posedge clk)
        $fell(st_valid) |-> !$past(por_n)) `SVA_FAIL("a_valid_sticky")
    a_complete_consistent: assert property (@(posedge clk) disable iff (!por_n)
        st_valid |-> (st_complete == (st_next_index == st_total))) `SVA_FAIL("a_complete_consistent")
    a_next_le_total: assert property (@(posedge clk) disable iff (!por_n)
        st_valid |-> (st_next_index <= st_total)) `SVA_FAIL("a_next_le_total")
    a_complete_clears_new: assert property (@(posedge clk) disable iff (!por_n)
        ($past(st_complete) && !st_complete) |-> (rsp_valid && rsp_code == 4'd2)) `SVA_FAIL("a_complete_clears_new")
    a_reset_clears: assert property (@(posedge clk) disable iff (!por_n)
        !rst_n |=> (!busy && !plain_valid && !rsp_valid)) `SVA_FAIL("a_reset_clears")

    // a chunk must finish (or be aborted) within 100 clock cycles
    always @(posedge clk) begin
        a_busy_bound: assert (busy_cnt < 100) else begin
            fails = fails + 1; $display("SVA FAIL a_busy_bound at %0t", $time);
        end
    end

    final begin : sva_report
        integer vac, total_hits, j;
        vac = 0; total_hits = 0;
        for (j = 1; j <= 17; j = j + 1) begin
            total_hits = total_hits + hit[j];
            if (hit[j] == 0) vac = vac + 1;
        end
        $display("SVA: 17 properties, %0d antecedent hits, %0d vacuous, %0d failures", total_hits, vac, fails);
        for (j = 1; j <= 17; j = j + 1) if (hit[j] == 0) $display("SVA VACUOUS: property %0d never exercised", j);
    end
endmodule

module engine_cov (
    input wire        clk, rst_n, por_n,
    input wire        key_we, cmd_begin, cmd_submit, busy, rsp_valid, st_valid, st_complete,
    input wire [31:0] chunk_index, st_total, st_next_index,
    input wire [6:0]  chunk_len,
    input wire [3:0]  rsp_code
);
    integer code_b  [0:9];      // response codes
    integer cross_b [0:19];     // class (accepted, tag, index, arg) * 5 + position
    integer len_b   [0:3];      // 64, 1..15, 16..63, out of range
    integer tot_b   [0:3];      // image size at BEGIN_NEW: 1, 2, 3..8, more than 8
    integer irq_b   [0:3];      // soft reset while busy, by cycles busy: 1-4, 5-12, 13-19, 20+
    integer sr_valid = 0, sr_mid = 0, por_valid = 0;
    integer ign_begin = 0, ign_submit = 0, ign_key = 0;
    integer new_first = 0, new_replace = 0;
    integer busy_cycles = 0, k;
    reg     last_is_submit = 1'b0, valid_prev = 1'b0;
    integer cls, pos;

    initial begin
        for (k = 0; k < 10; k = k + 1) code_b[k] = 0;
        for (k = 0; k < 20; k = k + 1) cross_b[k] = 0;
        for (k = 0; k < 4;  k = k + 1) begin len_b[k] = 0; tot_b[k] = 0; irq_b[k] = 0; end
    end

    always @(posedge clk) begin
        valid_prev <= st_valid;
        busy_cycles <= busy ? busy_cycles + 1 : 0;
        if (cmd_begin  && !busy) last_is_submit <= 1'b0;
        if (cmd_submit && !busy && !cmd_begin) last_is_submit <= 1'b1;

        if (!por_n) begin
            if (st_valid) por_valid <= por_valid + 1;
        end else begin
            if (busy && cmd_begin)  ign_begin  <= ign_begin + 1;
            if (busy && cmd_submit) ign_submit <= ign_submit + 1;
            if (busy && key_we)     ign_key    <= ign_key + 1;
            if (!rst_n) begin
                if (busy) begin
                    if (busy_cycles < 5)       irq_b[0] <= irq_b[0] + 1;
                    else if (busy_cycles < 13) irq_b[1] <= irq_b[1] + 1;
                    else if (busy_cycles < 20) irq_b[2] <= irq_b[2] + 1;
                    else                       irq_b[3] <= irq_b[3] + 1;
                end else if (st_valid) begin
                    sr_valid <= sr_valid + 1;
                    if (!st_complete && st_next_index != 0) sr_mid <= sr_mid + 1;
                end
            end
            if (rsp_valid) begin
                code_b[rsp_code] <= code_b[rsp_code] + 1;
                if (rsp_code == 4'd2) begin
                    if (valid_prev) new_replace <= new_replace + 1; else new_first <= new_first + 1;
                    if (st_total == 1)      tot_b[0] <= tot_b[0] + 1;
                    else if (st_total == 2) tot_b[1] <= tot_b[1] + 1;
                    else if (st_total <= 8) tot_b[2] <= tot_b[2] + 1;
                    else                    tot_b[3] <= tot_b[3] + 1;
                end
                if (last_is_submit) begin
                    if (chunk_len == 7'd64)                         len_b[0] <= len_b[0] + 1;
                    else if (chunk_len >= 1 && chunk_len <= 15)     len_b[1] <= len_b[1] + 1;
                    else if (chunk_len >= 16 && chunk_len <= 63)    len_b[2] <= len_b[2] + 1;
                    else                                            len_b[3] <= len_b[3] + 1;
                    cls = -1;
                    if (rsp_code <= 4'd1)      cls = 0;
                    else if (rsp_code == 4'd4) cls = 1;
                    else if (rsp_code == 4'd5) cls = 2;
                    else if (rsp_code == 4'd9) cls = 3;
                    if (chunk_index >= st_total)       pos = 4;
                    else if (st_total == 1)            pos = 3;
                    else if (chunk_index == 0)         pos = 0;
                    else if (chunk_index == st_total - 1) pos = 2;
                    else                               pos = 1;
                    if (cls >= 0) cross_b[cls * 5 + pos] <= cross_b[cls * 5 + pos] + 1;
                end
            end
        end
    end

    integer hit_bins, all_bins;
    task rep(input [255:0] name, input integer v);
        begin
            all_bins = all_bins + 1;
            if (v > 0) hit_bins = hit_bins + 1;
            $display("  %0s %0d%s", name, v, (v > 0) ? "" : "   <-- NOT HIT");
        end
    endtask

    final begin : cov_report
        hit_bins = 0; all_bins = 0;
        $display("COVERAGE bins (name hits):");
        rep("code ACCEPT", code_b[0]);        rep("code COMPLETE", code_b[1]);
        rep("code BEGIN_NEW", code_b[2]);     rep("code BEGIN_RESUME", code_b[3]);
        rep("code ERR_TAG", code_b[4]);       rep("code ERR_INDEX", code_b[5]);
        rep("code ERR_ROLLBACK", code_b[6]);  rep("code ERR_NOIMAGE", code_b[7]);
        rep("code ERR_COMPLETE", code_b[8]);  rep("code ERR_ARG", code_b[9]);
        rep("accepted x first", cross_b[0]);  rep("accepted x middle", cross_b[1]);
        rep("accepted x last", cross_b[2]);   rep("accepted x single", cross_b[3]);
        rep("tag-fail x first", cross_b[5]);  rep("tag-fail x middle", cross_b[6]);
        rep("tag-fail x last", cross_b[7]);   rep("tag-fail x single", cross_b[8]);
        rep("wrong-index x first", cross_b[10]); rep("wrong-index x middle", cross_b[11]);
        rep("wrong-index x last", cross_b[12]);  rep("wrong-index x beyond", cross_b[14]);
        rep("bad-length x first", cross_b[15]);  rep("bad-length x middle", cross_b[16]);
        rep("bad-length x last", cross_b[17]);   rep("bad-length x single", cross_b[18]);
        rep("length 64", len_b[0]);           rep("length 1..15", len_b[1]);
        rep("length 16..63", len_b[2]);       rep("length out of range", len_b[3]);
        rep("image of 1 chunk", tot_b[0]);    rep("image of 2 chunks", tot_b[1]);
        rep("image of 3..8 chunks", tot_b[2]); rep("image of >8 chunks", tot_b[3]);
        rep("interrupt after 1-4 cycles", irq_b[0]);   rep("interrupt after 5-12 cycles", irq_b[1]);
        rep("interrupt after 13-19 cycles", irq_b[2]); rep("interrupt after 20+ cycles", irq_b[3]);
        rep("soft reset, image saved", sr_valid);      rep("soft reset, image half done", sr_mid);
        rep("power-on reset, image saved", por_valid);
        rep("begin ignored while busy", ign_begin);    rep("submit ignored while busy", ign_submit);
        rep("key load ignored while busy", ign_key);
        rep("first image after power-on", new_first);  rep("new image replaces old", new_replace);
        $display("COVERAGE: %0d of %0d bins hit (%0d%%)", hit_bins, all_bins, (100 * hit_bins) / all_bins);
    end
endmodule

bind ota_auth_engine engine_sva u_sva (
    .clk(clk), .rst_n(rst_n), .por_n(por_n), .busy(busy), .rsp_valid(rsp_valid),
    .plain_valid(plain_valid), .st_valid(st_valid), .st_complete(st_complete), .rsp_code(rsp_code),
    .st_version(st_version), .st_next_index(st_next_index), .st_total(st_total));

bind ota_auth_engine engine_cov u_cov (
    .clk(clk), .rst_n(rst_n), .por_n(por_n), .key_we(key_we), .cmd_begin(cmd_begin),
    .cmd_submit(cmd_submit), .busy(busy), .rsp_valid(rsp_valid), .st_valid(st_valid),
    .st_complete(st_complete), .chunk_index(chunk_index), .st_total(st_total),
    .st_next_index(st_next_index), .chunk_len(chunk_len), .rsp_code(rsp_code));