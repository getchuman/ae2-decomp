#include "common.h"
#include "m2c_macros.h"

void func_0033C378(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x360) != 0x63) {
        M2C_FIELD(arg0, s32 *, 0x358) = arg1;
        M2C_FIELD(arg0, s32 *, 0x35C) = arg2;
    }
}
