module led(
    input rst,
    input clk,
    output reg [3:0] l
);

    always @(posedge clk) begin
        if (rst) begin
            l <= 4'b0001;
        end else begin
            l <= {l[2:0], l[3]};
        end
    end
    
endmodule
