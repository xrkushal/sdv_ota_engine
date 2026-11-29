// One Ascon round: add round constant, substitution layer, linear diffusion.
// Purely combinational.  State packing: s = {x4, x3, x2, x1, x0}.
module ascon_round (
    input  wire [319:0] s_in,
    input  wire [7:0]   rc,
    output wire [319:0] s_out
);
    function [63:0] ror;
        input [63:0] x;
        input integer n;
        begin
            ror = (x >> n) | (x << (64 - n));
        end
    endfunction

    wire [63:0] x0 = s_in[63:0];
    wire [63:0] x1 = s_in[127:64];
    wire [63:0] x2 = s_in[191:128];
    wire [63:0] x3 = s_in[255:192];
    wire [63:0] x4 = s_in[319:256];

    // constant addition and first linear step of the s-box
    wire [63:0] y0 = x0 ^ x4;
    wire [63:0] y1 = x1;
    wire [63:0] y2 = x2 ^ {56'd0, rc} ^ x1;
    wire [63:0] y3 = x3;
    wire [63:0] y4 = x4 ^ x3;

    // chi-like non-linear step
    wire [63:0] t0 = y0 ^ (~y1 & y2);
    wire [63:0] t1 = y1 ^ (~y2 & y3);
    wire [63:0] t2 = y2 ^ (~y3 & y4);
    wire [63:0] t3 = y3 ^ (~y4 & y0);
    wire [63:0] t4 = y4 ^ (~y0 & y1);

    // closing linear step of the s-box
    wire [63:0] u0 = t0 ^ t4;
    wire [63:0] u1 = t1 ^ t0;
    wire [63:0] u2 = ~t2;
    wire [63:0] u3 = t3 ^ t2;
    wire [63:0] u4 = t4;

    // linear diffusion layer
    wire [63:0] z0 = u0 ^ ror(u0, 19) ^ ror(u0, 28);
    wire [63:0] z1 = u1 ^ ror(u1, 61) ^ ror(u1, 39);
    wire [63:0] z2 = u2 ^ ror(u2, 1)  ^ ror(u2, 6);
    wire [63:0] z3 = u3 ^ ror(u3, 10) ^ ror(u3, 17);
    wire [63:0] z4 = u4 ^ ror(u4, 7)  ^ ror(u4, 41);

    assign s_out = {z4, z3, z2, z1, z0};
endmodule