// q42: state-vector quantum processor.
//
// Holds 2^n complex amplitudes (18-bit signed, 16 fraction bits) in block RAM and
// applies any 2x2 gate to one target qubit, with any number of control qubits.
// Measurement draws a random number and walks through |amplitude|^2, so the state
// itself is kept and can be measured again.
//
// One pair of amplitudes is updated every 2 clocks: a gate takes 2^n clocks + ~20.
module q42_core #(
    parameter NQ      = 16,                 // most qubits supported
    parameter GATE_AW = 10,                 // 1024 gates of program memory
    parameter PROGRAM = "bell.hex"          // program that runs at power-on
) (
    input  wire        clk,
    input  wire        rst,
    // register bus (word index)
    input  wire        wr,
    input  wire [5:0]  waddr,
    input  wire [31:0] wdata,
    input  wire [5:0]  raddr,
    output reg  [31:0] rdata,
    // board
    input  wire        key_one,             // pulse: measure once
    input  wire        key_many,            // pulse: measure NSHOTS times
    output wire [9:0]  leds,                // result shown on the displays, in bits
    output wire [23:0] display,             // most frequent outcome, or DISP
    output wire        busy
);
    localparam [31:0] ID = 32'h5142_0001;
    localparam AW = NQ, KW = NQ - 1;
    localparam signed [17:0] ONE = 18'sd65536;

    // ---------------------------------------------------------------- registers
    reg [4:0]         nq;
    reg [GATE_AW:0]   ngates;
    reg [12:0]        nshots, shots_todo;
    reg [31:0]        seed;                 // 0 = hardware randomness
    reg [31:0]        cycles;
    reg [AW-1:0]      amp_addr;
    reg [11:0]        shot_addr;
    reg [GATE_AW+3:0] prog_addr;
    reg [24:0]        disp;
    reg               lock, err;
    reg               do_clear, do_prog, do_meas, booted;

    // ---------------------------------------------------------------- program memory
    (* ramstyle = "M10K, no_rw_check" *) reg [31:0] prog [0:(16<<GATE_AW)-1];
    initial $readmemh(PROGRAM, prog);
    reg  [31:0]        prog_q;
    reg  [GATE_AW-1:0] pc;
    reg  [3:0]         fcnt, fcnt_d;
    wire               prog_we = wr && waddr == 6'd18;
    always @(posedge clk) begin
        if (prog_we) prog[prog_addr] <= wdata;
        prog_q <= prog[{pc, fcnt}];
    end

    reg [3:0]         tgt;
    reg [15:0]        cmask, cval;
    reg signed [17:0] m [0:7];              // r00 i00 r01 i01 r10 i10 r11 i11

    // ---------------------------------------------------------------- state memory
    (* ramstyle = "M10K, no_rw_check" *) reg [35:0] amp [0:(1<<AW)-1];
    reg  [35:0] qa, qb, xa, xb;
    reg         r1_v;
    reg  [AW-1:0] r1_a0, r1_a1;
    reg         w_we;
    reg  [AW-1:0] w_a0, w_a1;
    reg  [35:0] w_d0, w_d1;
    reg         idle_rd;
    wire [AW-1:0] pa = r1_v ? r1_a0 : idle_rd ? amp_addr : w_a0;
    wire [AW-1:0] pb = r1_v ? r1_a1 : w_a1;
    wire        we = w_we && !r1_v;
    always @(posedge clk) begin
        if (we) begin amp[pa] <= w_d0; qa <= w_d0; end
        else qa <= amp[pa];
    end
    always @(posedge clk) begin
        if (we) begin amp[pb] <= w_d1; qb <= w_d1; end
        else qb <= amp[pb];
    end
    always @(posedge clk) begin xa <= qa; xb <= qb; end

    // ---------------------------------------------------------------- control
    localparam S_IDLE=0, S_CLEAR=1, S_FETCH=2, S_GATE=3, S_DRAIN=4, S_NORM=5, S_NWAIT=6,
               S_HCLR=7, S_DRAW=8, S_SCAN=9, S_REC1=10, S_REC2=11, S_REC3=12, S_NEXT=13;
    reg [3:0]    st;
    assign busy = st != S_IDLE || do_clear || do_prog || do_meas;

    reg [KW-1:0] k;
    reg          ph;
    reg [4:0]    drain;
    wire [KW-1:0] klast = {KW{1'b1}} >> (NQ[4:0] - nq);
    wire [AW-1:0] low   = ({{(AW-1){1'b0}}, 1'b1} << tgt) - 1'b1;
    wire [AW-1:0] gate_a0 = ({k, 1'b0} & ~((low << 1) | 1'b1)) | ({1'b0, k} & low);
    wire [AW-1:0] gate_a1 = gate_a0 | (low + 1'b1);
    wire          gate_ok = (gate_a0 & cmask[AW-1:0]) == cval[AW-1:0];

    // ---------------------------------------------------------------- pipeline tags
    reg          gating;                    // 1: gate pass, 0: measurement pass
    reg          r1_ok, r2_v, r2_ok, r3_v, r3_ok, r4_v, r4_ok, r5_v, r5_ok;
    reg [AW-1:0] r2_a0, r2_a1, r3_a0, r3_a1, r4_a0, r4_a1, r5_a0, r5_a1;
    always @(posedge clk) begin
        r2_v <= r1_v; r2_ok <= r1_ok; r2_a0 <= r1_a0; r2_a1 <= r1_a1;
        r3_v <= r2_v; r3_ok <= r2_ok; r3_a0 <= r2_a0; r3_a1 <= r2_a1;
        r4_v <= r3_v; r4_ok <= r3_ok; r4_a0 <= r3_a0; r4_a1 <= r3_a1;
        r5_v <= r4_v; r5_ok <= r4_ok; r5_a0 <= r4_a0; r5_a1 <= r4_a1;
        if (rst) begin r2_v <= 0; r3_v <= 0; r4_v <= 0; r5_v <= 0; end
    end

    // ---------------------------------------------------------------- gate arithmetic
    wire signed [17:0] a_re = xa[35:18], a_im = xa[17:0], b_re = xb[35:18], b_im = xb[17:0];
    reg signed [35:0] p [0:15];
    reg signed [37:0] s [0:3];
    integer i;
    always @(posedge clk) begin
        for (i = 0; i < 2; i = i + 1) begin
            p[8*i+0] <= m[4*i+0] * a_re;  p[8*i+1] <= m[4*i+1] * a_im;
            p[8*i+2] <= m[4*i+2] * b_re;  p[8*i+3] <= m[4*i+3] * b_im;
            p[8*i+4] <= m[4*i+0] * a_im;  p[8*i+5] <= m[4*i+1] * a_re;
            p[8*i+6] <= m[4*i+2] * b_im;  p[8*i+7] <= m[4*i+3] * b_re;
            s[2*i]   <= p[8*i+0] - p[8*i+1] + p[8*i+2] - p[8*i+3];
            s[2*i+1] <= p[8*i+4] + p[8*i+5] + p[8*i+6] + p[8*i+7];
        end
    end
    function signed [17:0] rnd(input signed [37:0] v);
        reg signed [37:0] t;
        begin
            t = (v + 38'sd32768) >>> 16;
            rnd = t > 38'sd131071 ? 18'sd131071 : t < -38'sd131072 ? 18'sh20000 : t[17:0];
        end
    endfunction
    always @(posedge clk) begin
        if (st == S_CLEAR) begin
            w_we <= 1'b1;
            w_a0 <= {k, 1'b0};  w_a1 <= {k, 1'b1};
            w_d0 <= k == 0 ? {ONE, 18'd0} : 36'd0;
            w_d1 <= 36'd0;
        end else begin
            w_we <= gating && r5_v && r5_ok && !rst;
            w_a0 <= r5_a0;  w_a1 <= r5_a1;
            w_d0 <= {rnd(s[0]), rnd(s[1])};
            w_d1 <= {rnd(s[2]), rnd(s[3])};
        end
    end

    // ---------------------------------------------------------------- probabilities
    reg [35:0] sq0, sq1, sq2, sq3;
    reg [36:0] p0, p1;
    always @(posedge clk) begin
        sq0 <= a_re * a_re;  sq1 <= a_im * a_im;
        sq2 <= b_re * b_re;  sq3 <= b_im * b_im;
        p0 <= sq0 + sq1;     p1 <= sq2 + sq3;
    end
    wire [40:0] p01 = p0 + p1;
    reg  [40:0] norm, rem;

    // ---------------------------------------------------------------- randomness
    wire raw_bit;
    q42_noise noise (.clk(clk), .bit_out(raw_bit));
    reg [63:0] rng;
    reg [31:0] raw_word;
    reg [8:0]  rcnt;
    wire       rng_ready = rcnt == 9'd264;  // 8 fresh noise bits per random bit used
    reg        rng_take, rng_seed;
    always @(posedge clk) begin
        raw_word <= {raw_word[30:0], raw_bit};
        if (rst)           rng <= 64'h9E37_79B9_7F4A_7C15;
        else if (rng_seed) rng <= {seed, ~seed};
        else rng <= (rng >> 1) ^ (rng[0] ? 64'hD800_0000_0000_0000 : 64'd0)
                  ^ {63'd0, raw_bit && seed == 0};
        if (rst || rng_take || rng_seed) rcnt <= 0;
        else if (!rng_ready) rcnt <= rcnt + 1'b1;
    end
    wire [40:0] draw = {8'd0, rng[40:8]};   // uniform in [0, 2^33), kept if below norm

    // ---------------------------------------------------------------- results
    (* ramstyle = "M10K, no_rw_check" *) reg [15:0] shot_mem [0:4095];
    (* ramstyle = "M10K, no_rw_check" *) reg [12:0] hist [0:1023];
    reg [15:0] shot_q, outcome, winner;
    reg [12:0] hist_q, win_count, shot_no;
    reg        found;
    reg [9:0]  hclr;
    always @(posedge clk) begin
        if (st == S_REC1) shot_mem[shot_no[11:0]] <= outcome;
        shot_q <= shot_mem[shot_addr];
        if (st == S_HCLR)      hist[hclr] <= 0;
        else if (st == S_REC3) hist[outcome[9:0]] <= hist_q + 1'b1;
        hist_q <= hist[outcome[9:0]];
    end
    // LEDs follow every shot while measuring, then settle on the result the displays show
    assign leds = busy ? outcome[9:0] : winner[9:0];
    assign display = disp[24] ? disp[23:0] : {8'd0, winner};

    // ---------------------------------------------------------------- state machine
    always @(posedge clk) begin
        r1_v <= 1'b0;  rng_take <= 1'b0;  rng_seed <= 1'b0;
        fcnt_d <= fcnt;
        idle_rd <= st == S_IDLE;
        if (rst) begin
            st <= S_IDLE;  nq <= 5'd2;  ngates <= 2;  nshots <= 13'd1000;  seed <= 0;
            disp <= 0;  lock <= 0;  err <= 0;  do_clear <= 0;  do_prog <= 0;  do_meas <= 0;
            booted <= 0;  outcome <= 0;  winner <= 0;  win_count <= 0;  cycles <= 0;
            gating <= 0;  prog_addr <= 0;  amp_addr <= 0;  shot_addr <= 0;  norm <= 0;
            shots_todo <= 13'd1000;
        end else begin
            if (!booted) begin
                booted <= 1;  do_clear <= 1;  do_prog <= 1;  do_meas <= 1;
            end else if (!busy && !lock && (key_one || key_many)) begin
                do_meas <= 1;  disp[24] <= 0;
                shots_todo <= key_one ? 13'd1 : nshots;
            end
            if (wr) case (waddr)
                6'd1:  if (!busy) begin
                           do_clear <= wdata[0];  do_prog <= wdata[1];  do_meas <= wdata[2];
                           shots_todo <= nshots;
                       end
                6'd2:  nq <= wdata[4:0];
                6'd3:  ngates <= wdata[GATE_AW:0];
                6'd4:  nshots <= wdata[12:0];
                6'd5:  begin seed <= wdata; rng_seed <= wdata != 0; end
                6'd9:  amp_addr <= wdata[AW-1:0];
                6'd12: shot_addr <= wdata[11:0];
                6'd17: prog_addr <= wdata[GATE_AW+3:0];
                6'd18: prog_addr <= prog_addr + 1'b1;
                6'd19: disp <= wdata[24:0];
                6'd20: lock <= wdata[0];
                default: ;
            endcase

            if (st == S_CLEAR || st == S_FETCH || st == S_GATE || st == S_DRAIN) cycles <= cycles + 1;
            case (st)
            S_IDLE: begin
                k <= 0;  ph <= 0;  pc <= 0;  fcnt <= 0;  hclr <= 0;  shot_no <= 0;  drain <= 0;
                if (do_clear)     begin do_clear <= 0; cycles <= 0; st <= S_CLEAR; end
                else if (do_prog) begin do_prog <= 0; gating <= 1; if (ngates != 0) st <= S_FETCH; end
                else if (do_meas) begin
                    do_meas <= 0;  gating <= 0;  norm <= 0;  win_count <= 0;  err <= 0;
                    if (shots_todo != 0) st <= S_NORM;
                end
            end
            S_CLEAR: begin
                k <= k + 1'b1;
                if (k == klast) st <= S_IDLE;
            end
            S_FETCH: begin
                fcnt <= fcnt + 1'b1;
                case (fcnt_d)
                    4'd0: tgt <= prog_q[3:0];
                    4'd1: {cval, cmask} <= prog_q;
                    4'd2, 4'd3, 4'd4, 4'd5, 4'd6, 4'd7, 4'd8, 4'd9: m[fcnt_d - 4'd2] <= prog_q[17:0];
                    default: ;
                endcase
                if (fcnt == 4'd11) begin k <= 0; ph <= 0; st <= S_GATE; end
            end
            S_GATE: begin
                ph <= ~ph;
                if (!ph) begin
                    r1_v <= 1;  r1_ok <= gate_ok;  r1_a0 <= gate_a0;  r1_a1 <= gate_a1;
                    k <= k + 1'b1;
                    if (k == klast) begin st <= S_DRAIN; drain <= 0; end
                end
            end
            S_DRAIN: begin
                drain <= drain + 1'b1;  fcnt <= 0;
                if (drain == 5'd7) begin
                    pc <= pc + 1'b1;
                    st <= ({1'b0, pc} + 1'b1 == ngates) ? S_IDLE : S_FETCH;
                end
            end
            S_NORM: begin
                r1_v <= 1;  r1_a0 <= {k, 1'b0};  r1_a1 <= {k, 1'b1};
                k <= k + 1'b1;
                if (r5_v) norm <= norm + p01;
                if (k == klast) begin st <= S_NWAIT; drain <= 0; end
            end
            S_NWAIT: begin
                if (r5_v) norm <= norm + p01;
                drain <= drain + 1'b1;
                if (drain == 5'd8) st <= S_HCLR;
            end
            S_HCLR: begin
                hclr <= hclr + 1'b1;
                if (hclr == 10'd1023) begin
                    if (norm == 0 || norm[40:33] != 0) begin err <= 1; st <= S_IDLE; end
                    else st <= S_DRAW;
                end
            end
            S_DRAW: if (rng_ready && !rng_take) begin
                rng_take <= 1;
                if (draw < norm) begin rem <= draw; k <= 0; found <= 0; drain <= 0; st <= S_SCAN; end
            end
            S_SCAN: begin
                if (!found && drain == 0) begin
                    r1_v <= 1;  r1_a0 <= {k, 1'b0};  r1_a1 <= {k, 1'b1};
                    k <= k + 1'b1;
                    if (k == klast) drain <= 1;
                end else drain <= drain + 1'b1;
                if (r5_v && !found) begin
                    if (rem < p0)       begin outcome <= r5_a0; found <= 1; drain <= 1; end
                    else if (rem < p01) begin outcome <= r5_a1; found <= 1; drain <= 1; end
                    else rem <= rem - p01;
                end
                if (drain == 5'd12) begin
                    if (!found) err <= 1;
                    st <= found ? S_REC1 : S_IDLE;
                end
            end
            S_REC1: st <= S_REC2;               // shot stored, histogram read
            S_REC2: st <= S_REC3;
            S_REC3: begin
                if (hist_q >= win_count) begin win_count <= hist_q + 1'b1; winner <= outcome; end
                st <= S_NEXT;
            end
            S_NEXT: begin
                shot_no <= shot_no + 1'b1;
                st <= (shot_no + 1'b1 == shots_todo) ? S_IDLE : S_DRAW;
            end
            default: st <= S_IDLE;
            endcase
        end
    end

    // ---------------------------------------------------------------- register reads
    always @* case (raddr)
        6'd0:  rdata = ID;
        6'd1:  rdata = {30'd0, err, busy};
        6'd2:  rdata = {27'd0, nq};
        6'd3:  rdata = ngates;
        6'd4:  rdata = {19'd0, nshots};
        6'd5:  rdata = seed;
        6'd6:  rdata = cycles;
        6'd7:  rdata = norm[31:0];
        6'd8:  rdata = {23'd0, norm[40:32]};
        6'd10: rdata = {{14{xa[35]}}, xa[35:18]};
        6'd11: rdata = {{14{xa[17]}}, xa[17:0]};
        6'd13: rdata = {16'd0, shot_q};
        6'd14: rdata = raw_word;
        6'd15: rdata = {16'd0, winner};
        6'd16: rdata = {19'd0, win_count};
        6'd21: rdata = NQ;
        6'd22: rdata = 32'd1 << GATE_AW;
        default: rdata = 32'd0;
    endcase
endmodule
