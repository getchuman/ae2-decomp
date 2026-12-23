#include "common.h"
#include "m2c_macros.h"

s32 func_00359478(s32);

void func_003594B8(s32 arg0, s128 arg1, s128 arg2) {
    func_00359478(arg0);
    M2C_FIELD(arg0, s16 *, 0) = 1;
    M2C_FIELD(arg0, s128 *, 0x30) = arg2;
    M2C_FIELD(arg0, s128 *, 0x20) = arg1;
    M2C_FIELD(arg0, s128 *, 0x10) = 0;
}
