#include "common.h"
#include "m2c_macros.h"

void func_002D7488(s32 arg0, s128 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x2BC) & 0xC)) {
        M2C_FIELD(arg0, s128 *, 0x3F0) = arg1;
    }
}
