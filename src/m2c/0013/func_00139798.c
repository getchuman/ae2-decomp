#include "common.h"
#include "m2c_macros.h"

s128 func_0017D058(s128);

void func_00139798(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x10) = func_0017D058(M2C_FIELD(arg0, s128 *, 0x10));
}
