#include <systemc>
#include "timer_basic.h"

using namespace sc_core;
using namespace std;

int sc_main(int, char**) {

    // Create clock: period = 10ns
    sc_clock clk("clk", 10, SC_NS);

    // Create reset and output signals
    sc_signal<bool> rst;
    sc_signal<bool> tick;

    // Instantiate the timer module (N defaults to 10)
    timer_basic tb("tb");
    tb.clk(clk);
    tb.rst(rst);
    tb.tick(tick);

    // VCD waveform tracing
    sc_trace_file* tf = sc_create_vcd_trace_file("timer_basic_wave");
    sc_trace(tf, clk, "clk");
    sc_trace(tf, rst, "rst");
    sc_trace(tf, tick, "tick");

    // ------------- Simulation Sequence -------------

    // Apply reset for first 3 cycles
    rst.write(true);
    for (int i = 0; i < 3; i++)
        sc_start(10, SC_NS);   // 1 clock cycle

    // Release reset
    rst.write(false);

    // Run for 15 more cycles
    for (int i = 0; i < 15; i++)
        sc_start(10, SC_NS);

    // Close the waveform file
    sc_close_vcd_trace_file(tf);

    cout << "Simulation finished." << endl;
    return 0;
}
