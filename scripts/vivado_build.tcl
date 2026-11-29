# Vivado 2026.1 batch flow for the SDV Secure-Update Engine.
set part xc7z020clg400-1
set root [file normalize [file join [file dirname [info script]] ..]]
set rpt  [file join $root reports]
file mkdir $rpt
file mkdir [file join $root build]

read_verilog -sv [list \
    [file join $root rtl ascon_round.v] \
    [file join $root rtl ascon_aead_core.v] \
    [file join $root rtl ota_auth_engine.v] \
    [file join $root rtl ota_axil_wrapper.v]]

set xdc [file join $root build clock.xdc]
set fh [open $xdc w]
puts $fh "create_clock -period 10.000 -name aclk \[get_ports aclk\]"
close $fh
read_xdc $xdc

synth_design -top ota_axil_wrapper -part $part -mode out_of_context
report_utilization -file [file join $rpt vivado_synth_util.txt]

opt_design
place_design
route_design
report_utilization    -file [file join $rpt vivado_impl_util.txt]
report_timing_summary -file [file join $rpt vivado_timing.txt]
report_power          -file [file join $rpt vivado_power.txt]

set wns [get_property SLACK [get_timing_paths -max_paths 1 -setup]]
puts "====================================================="
puts "VIVADO BUILD DONE  part=$part  clock=10.000 ns"
puts "WNS (setup slack) = $wns ns"
if {$wns >= 0} {
    puts "TIMING MET at 100 MHz, estimated Fmax ~ [format %.1f [expr {1000.0 / (10.0 - $wns)}]] MHz"
} else {
    puts "TIMING NOT MET at 100 MHz, estimated Fmax ~ [format %.1f [expr {1000.0 / (10.0 - $wns)}]] MHz"
}
puts "Reports are in $rpt  (read LUT, FF, BRAM and DSP counts in vivado_impl_util.txt)"
puts "====================================================="