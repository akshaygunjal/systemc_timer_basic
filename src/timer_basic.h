#pragma once
#include <systemc>

using namespace sc_core;

SC_MODULE(timer_basic){


    sc_in<bool> clk;
    sc_in<bool> rst;
    sc_out<bool> tick;

    int count;
    int N;

    SC_CTOR(timer_basic):count(0),N(10){

        SC_METHOD(run);
        sensitive<<clk.pos();
        dont_initialize();
    }


    void run(){
        if(rst.read()){
            count = 0;
            tick.write(false);
        }else{
            count++;
            tick.write(count == N);
        }
    }
};