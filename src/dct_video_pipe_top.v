`timescale 1ns/1ps
module dct_video_pipe_top (
    input  wire         clk, rst_n, in_valid, out_ready,
    output wire         in_ready,
    input  wire [127:0] in_px_flat,
    input  wire [3:0]   q_shift,
    output reg          out_valid,
    output reg  [255:0] out_zz_flat
);
    localparam [1:0] S_IDLE = 2'd0, S_COL = 2'd1, S_QUANT = 2'd2, S_OUT = 2'd3;
    reg [1:0] state;
    reg [3:0] r_qshift;
    reg signed [15:0] row_r [0:15];
    reg signed [15:0] col_r [0:15];
    assign in_ready = (state == S_IDLE);

    // 4-point H.264 integer DCT butterfly helper
    function signed [15:0] dct4_0; input signed [15:0] x0,x1,x2,x3; dct4_0 = (x0+x3) + (x1+x2); endfunction
    function signed [15:0] dct4_1; input signed [15:0] x0,x1,x2,x3; dct4_1 = ((x0-x3) <<< 1) + (x1-x2); endfunction
    function signed [15:0] dct4_2; input signed [15:0] x0,x1,x2,x3; dct4_2 = (x0+x3) - (x1+x2); endfunction
    function signed [15:0] dct4_3; input signed [15:0] x0,x1,x2,x3; dct4_3 = (x0-x3) - ((x1-x2) <<< 1); endfunction
    wire signed [15:0] px [0:15];
    genvar g;
    generate
        for (g = 0; g < 16; g = g + 1) begin : gen_px
            assign px[g] = $signed({{8{in_px_flat[g*8 + 7]}}, in_px_flat[g*8 +: 8]});
        end
    endgenerate

    wire signed [15:0] q_out [0:15];
    generate
        for (g = 0; g < 16; g = g + 1) begin : gen_q
            assign q_out[g] = col_r[g] >>> r_qshift;
        end
    endgenerate

    wire [255:0] zz_w = {
        q_out[15], q_out[14], q_out[11], q_out[7],
        q_out[10], q_out[13], q_out[12], q_out[9],
        q_out[6],  q_out[3],  q_out[2],  q_out[5],
        q_out[8],  q_out[4],  q_out[1],  q_out[0]
    };
    integer k;
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state <= S_IDLE; out_valid <= 0; r_qshift <= 0; out_zz_flat <= 0;
            for (k = 0; k < 16; k = k + 1) begin row_r[k] <= 0; col_r[k] <= 0; end
        end else case (state)
            S_IDLE: begin
                out_valid <= 0;
                if (in_valid) begin
                    r_qshift <= q_shift;
                    for (k = 0; k < 4; k = k + 1) begin
                        row_r[k*4+0] <= dct4_0(px[k*4+0], px[k*4+1], px[k*4+2], px[k*4+3]);
                        row_r[k*4+1] <= dct4_1(px[k*4+0], px[k*4+1], px[k*4+2], px[k*4+3]);
                        row_r[k*4+2] <= dct4_2(px[k*4+0], px[k*4+1], px[k*4+2], px[k*4+3]);
                        row_r[k*4+3] <= dct4_3(px[k*4+0], px[k*4+1], px[k*4+2], px[k*4+3]);
                    end
                    state <= S_COL;
                end
            end
            S_COL: begin
                for (k = 0; k < 4; k = k + 1) begin
                    col_r[0*4+k] <= dct4_0(row_r[0+k], row_r[4+k], row_r[8+k], row_r[12+k]);
                    col_r[1*4+k] <= dct4_1(row_r[0+k], row_r[4+k], row_r[8+k], row_r[12+k]);
                    col_r[2*4+k] <= dct4_2(row_r[0+k], row_r[4+k], row_r[8+k], row_r[12+k]);
                    col_r[3*4+k] <= dct4_3(row_r[0+k], row_r[4+k], row_r[8+k], row_r[12+k]);
                end
                state <= S_QUANT;
            end
            S_QUANT: begin out_zz_flat <= zz_w; out_valid <= 1; state <= S_OUT; end
            S_OUT:   if (out_ready) begin out_valid <= 0; state <= S_IDLE; end
            default: state <= S_IDLE;
        endcase
    end
endmodule
