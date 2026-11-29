// Tiny Verilator main that runs the testbench and writes the code-coverage file.
// Usage: ./tb_cov +script=<file> +covfile=<out.dat>
#include <memory>
#include <string>
#include "verilated.h"
#include "verilated_cov.h"
#include "Vtb_engine.h"
int main(int argc, char** argv) {
    const std::unique_ptr<VerilatedContext> ctx{new VerilatedContext};
    ctx->commandArgs(argc, argv);
    std::string out = "coverage.dat";
    const char* v = ctx->commandArgsPlusMatch("covfile=");
    if (v && std::string(v).size() > 9) out = std::string(v).substr(9);
    const std::unique_ptr<Vtb_engine> top{new Vtb_engine{ctx.get()}};
    while (!ctx->gotFinish()) {
        top->eval();
        if (!top->eventsPending()) break;
        ctx->time(top->nextTimeSlot());
    }
    top->final();
    ctx->coveragep()->write(out.c_str());
    return 0;
}