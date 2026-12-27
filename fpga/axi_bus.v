// AXI3 slave for the HPS lightweight bridge -> simple register bus (32-bit, word index).
// Same handshake as hps_fpga_regs/axi_regs.v.
module axi_bus (
    input  wire clk, input wire rst,
    input  wire [11:0] awid, input wire [20:0] awaddr, input wire [1:0] awburst,
    input  wire awvalid, output reg awready,
    input  wire [31:0] wdata, input wire wlast, input wire wvalid, output reg wready,
    output reg  [11:0] bid, output wire [1:0] bresp, output reg bvalid, input wire bready,
    input  wire [11:0] arid, input wire [20:0] araddr, input wire [3:0] arlen,
    input  wire [1:0] arburst, input wire arvalid, output reg arready,
    output reg  [11:0] rid, output reg [31:0] rdata, output wire [1:0] rresp,
    output reg  rlast, output reg rvalid, input wire rready,
    output reg  bus_wr, output reg [5:0] bus_waddr, output reg [31:0] bus_wdata,
    output wire [5:0] bus_raddr, input wire [31:0] bus_rdata
);
    assign bresp = 2'b00;
    assign rresp = 2'b00;

    reg [1:0]  wstate;
    reg [20:0] waddr;
    reg [1:0]  wburst;
    always @(posedge clk) begin
        bus_wr <= 1'b0;
        if (rst) begin
            wstate <= 0; awready <= 0; wready <= 0; bvalid <= 0;
        end else case (wstate)
            2'd0: begin
                awready <= 1'b1;
                if (awvalid && awready) begin
                    awready <= 0; waddr <= awaddr; wburst <= awburst; bid <= awid;
                    wready <= 1'b1; wstate <= 2'd1;
                end
            end
            2'd1: if (wvalid && wready) begin
                bus_wr <= 1'b1; bus_waddr <= waddr[7:2]; bus_wdata <= wdata;
                if (wburst == 2'b01) waddr <= waddr + 21'd4;
                if (wlast) begin wready <= 0; bvalid <= 1'b1; wstate <= 2'd2; end
            end
            default: if (bready && bvalid) begin bvalid <= 0; wstate <= 2'd0; end
        endcase
    end

    reg [20:0] raddr;
    reg [1:0]  rburst;
    reg [3:0]  rbeats;
    reg [1:0]  rstate;
    assign bus_raddr = raddr[7:2];
    always @(posedge clk) begin
        if (rst) begin
            arready <= 0; rvalid <= 0; rlast <= 0; rstate <= 0;
        end else case (rstate)
            2'd0: begin
                arready <= 1'b1;
                if (arvalid && arready) begin
                    arready <= 0; rid <= arid; rburst <= arburst; rbeats <= arlen;
                    raddr <= araddr; rstate <= 2'd1;
                end
            end
            2'd1: begin                         // one clock for the register read
                rdata <= bus_rdata; rlast <= rbeats == 0; rvalid <= 1'b1; rstate <= 2'd2;
            end
            default: if (rvalid && rready) begin
                rvalid <= 0; rlast <= 0;
                if (rbeats == 0) rstate <= 2'd0;
                else begin
                    rbeats <= rbeats - 1'b1;
                    if (rburst == 2'b01) raddr <= raddr + 21'd4;
                    rstate <= 2'd1;
                end
            end
        endcase
    end
endmodule
