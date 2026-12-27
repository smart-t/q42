// DE1-SoC top level: q42 core + ARM bridge + buttons, LEDs and displays.
module q42_top (
    input  wire       CLOCK_50,
    input  wire [1:0] KEY,                  // active low
    output wire [9:0] LEDR,
    output wire [6:0] HEX0, HEX1, HEX2, HEX3, HEX4, HEX5
);
    reg [7:0] por = 8'd0;
    wire rst = ~por[7];
    always @(posedge CLOCK_50) if (!por[7]) por <= por + 8'd1;

    // buttons: synchronise, sample every ~10 ms, pulse on press
    reg [1:0]  k1, k2, kd, kp;
    reg [18:0] div;
    always @(posedge CLOCK_50) begin
        k1 <= ~KEY[1:0];  k2 <= k1;  div <= div + 1'b1;
        if (rst) begin kd <= 0; kp <= 0; end
        else begin
            if (div == 0) kd <= k2;
            kp <= kd;
        end
    end

    wire [11:0] awid, wid, arid, bid, rid;
    wire [20:0] awaddr, araddr;
    wire [3:0]  awlen, arlen, awcache, arcache, wstrb;
    wire [2:0]  awsize, arsize, awprot, arprot;
    wire [1:0]  awburst, arburst, awlock, arlock, bresp, rresp;
    wire [31:0] wdata, rdata;
    wire awvalid, awready, wlast, wvalid, wready, bvalid, bready;
    wire arvalid, arready, rlast, rvalid, rready;
    cyclonev_hps_interface_hps2fpga_light_weight lw_bridge (
        .clk(CLOCK_50),
        .awid(awid), .awaddr(awaddr), .awlen(awlen), .awsize(awsize), .awburst(awburst),
        .awlock(awlock), .awcache(awcache), .awprot(awprot), .awvalid(awvalid), .awready(awready),
        .wid(wid), .wdata(wdata), .wstrb(wstrb), .wlast(wlast), .wvalid(wvalid), .wready(wready),
        .bid(bid), .bresp(bresp), .bvalid(bvalid), .bready(bready),
        .arid(arid), .araddr(araddr), .arlen(arlen), .arsize(arsize), .arburst(arburst),
        .arlock(arlock), .arcache(arcache), .arprot(arprot), .arvalid(arvalid), .arready(arready),
        .rid(rid), .rdata(rdata), .rresp(rresp), .rlast(rlast), .rvalid(rvalid), .rready(rready)
    );

    wire        bus_wr;
    wire [5:0]  bus_waddr, bus_raddr;
    wire [31:0] bus_wdata, bus_rdata;
    axi_bus axi (
        .clk(CLOCK_50), .rst(rst),
        .awid(awid), .awaddr(awaddr), .awburst(awburst), .awvalid(awvalid), .awready(awready),
        .wdata(wdata), .wlast(wlast), .wvalid(wvalid), .wready(wready),
        .bid(bid), .bresp(bresp), .bvalid(bvalid), .bready(bready),
        .arid(arid), .araddr(araddr), .arlen(arlen), .arburst(arburst), .arvalid(arvalid), .arready(arready),
        .rid(rid), .rdata(rdata), .rresp(rresp), .rlast(rlast), .rvalid(rvalid), .rready(rready),
        .bus_wr(bus_wr), .bus_waddr(bus_waddr), .bus_wdata(bus_wdata),
        .bus_raddr(bus_raddr), .bus_rdata(bus_rdata)
    );

    wire [23:0] display;
    q42_core core (
        .clk(CLOCK_50), .rst(rst),
        .wr(bus_wr), .waddr(bus_waddr), .wdata(bus_wdata), .raddr(bus_raddr), .rdata(bus_rdata),
        .key_one(kd[0] & ~kp[0]), .key_many(kd[1] & ~kp[1]),
        .leds(LEDR), .display(display), .busy()
    );
    hex7seg h0 (.value(display[3:0]),   .seg(HEX0));
    hex7seg h1 (.value(display[7:4]),   .seg(HEX1));
    hex7seg h2 (.value(display[11:8]),  .seg(HEX2));
    hex7seg h3 (.value(display[15:12]), .seg(HEX3));
    hex7seg h4 (.value(display[19:16]), .seg(HEX4));
    hex7seg h5 (.value(display[23:20]), .seg(HEX5));
endmodule

module hex7seg (input wire [3:0] value, output reg [6:0] seg);
    always @* case (value)
        4'h0: seg = 7'b1000000;  4'h1: seg = 7'b1111001;
        4'h2: seg = 7'b0100100;  4'h3: seg = 7'b0110000;
        4'h4: seg = 7'b0011001;  4'h5: seg = 7'b0010010;
        4'h6: seg = 7'b0000010;  4'h7: seg = 7'b1111000;
        4'h8: seg = 7'b0000000;  4'h9: seg = 7'b0010000;
        4'hA: seg = 7'b0001000;  4'hB: seg = 7'b0000011;
        4'hC: seg = 7'b1000110;  4'hD: seg = 7'b0100001;
        4'hE: seg = 7'b0000110;  default: seg = 7'b0001110;
    endcase
endmodule
