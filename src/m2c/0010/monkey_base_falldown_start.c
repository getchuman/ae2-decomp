#include "common.h"
#include "m2c_macros.h"

typedef union { struct { s32 w[4]; } w; s128 q[1]; } Input;
s32 func_001FEE58(s32) __attribute__((pure));
void monkey_inst(s32, s128);

s32 monkey_base_falldown_start(s32 arg0) {
    s32 work;
    Input in;

    work = func_001FEE58(arg0);
    in.w = *(__typeof__(in.w) *) func_001FEE58(arg0);
    monkey_inst(arg0, in.q[0]);
    M2C_FIELD(work, s32 *, 0x10) = 0;
    return 1;
}
