// Hardware noise: 16 free-running ring oscillators, each sampled by the system clock.
// Their timing jitter makes the sampled bits unpredictable; the 16 bits are XORed.
module q42_noise (input wire clk, output reg bit_out);
`ifdef VERILATOR
    reg [31:0] x = 32'h1234_5678;           // stand-in: oscillators cannot be simulated
    always @(posedge clk) begin
        x <= {x[30:0], x[31] ^ x[21] ^ x[1] ^ x[0]};
        bit_out <= x[31];
    end
`else
    localparam N = 16;
    (* keep *) wire [N-1:0] osc;
    (* preserve *) reg [N-1:0] s1, s2;
    genvar g, j;
    generate for (g = 0; g < N; g = g + 1) begin : ro
        localparam L = 3 + 2 * (g % 4);     // 3, 5, 7 or 9 inverters
        (* keep *) wire [L-1:0] n;
        for (j = 0; j < L; j = j + 1) begin : inv
            lcell c (.in(~n[(j + L - 1) % L]), .out(n[j]));
        end
        assign osc[g] = n[0];
    end endgenerate
    always @(posedge clk) begin
        s1 <= osc;  s2 <= s1;  bit_out <= ^s2;
    end
`endif
endmodule
