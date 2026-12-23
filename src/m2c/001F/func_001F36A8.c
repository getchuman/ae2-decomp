#include "common.h"
#include "m2c_macros.h"

void func_001F34B0(s32, s32);

void func_001F36A8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    if (arg1 != 0) {
        func_001F34B0(arg0, arg1);
    }
}
