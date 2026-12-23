#include "common.h"
#include "m2c_macros.h"

void func_0033C398(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x36C) != 0x63) {
        M2C_FIELD(arg0, s32 *, 0x364) = arg1;
        M2C_FIELD(arg0, s32 *, 0x368) = arg2;
    }
}
