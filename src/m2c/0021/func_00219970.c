#include "common.h"
#include "m2c_macros.h"

s32 func_00216888(s32);

void func_00219970(void *arg0, s8 arg1) {
    if ((arg1 == 1) && (func_00216888(M2C_FIELD(arg0, s32 *, 0x40C)) != arg1)) {
        M2C_FIELD(arg0, s8 *, 0x54C) = arg1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x54C) = 0;
}
