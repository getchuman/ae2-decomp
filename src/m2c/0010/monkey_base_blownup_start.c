#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32);

s32 monkey_base_blownup_start(s32 arg0) {
    s32 p0_;
    p0_ = func_001FEE58(arg0);
    do { } while (0); /* matching device: empty statement, only moves the instruction order */
    M2C_FIELD(p0_, s32 *, 0) = 0x20;
    return 1;
}
