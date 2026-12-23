#include "common.h"
#include "m2c_macros.h"

s32 func_002C3218(void);
extern s32 D_003B2104[];

void func_00297CC0(s32 arg0, s32 arg1, s128 arg2, s32 arg3) {
    if (!(D_003B2104[0] & 0x18) && (func_002C3218() != 0x2D) && (M2C_FIELD(arg0, s32 *, 0x54) != 7) && (M2C_FIELD(arg0, s32 *, 0x328) <= 0) && (M2C_FIELD(arg0, s32 *, 0x330) != arg1)) {
        M2C_FIELD(arg0, s128 *, 0x340) = arg2;
        M2C_FIELD(arg0, s32 *, 0x328) = 0x78;
        M2C_FIELD(arg0, s8 *, 0x322) = (s8) arg3;
        M2C_FIELD(arg0, s32 *, 0x32C) = arg1;
    }
}
