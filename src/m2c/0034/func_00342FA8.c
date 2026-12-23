#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536720;

void func_00342FA8(s32 arg0, s32 arg1) {
    M2C_FIELD((D_00536720 + (arg0 << 6)), s32 *, 0x10) = arg1;
}
