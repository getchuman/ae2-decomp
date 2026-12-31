#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_003183D0(s32 arg0, s32 arg1, s32 arg2) {
    arg2 = FRAMES(arg2);
    if (arg1 & 1) {
        M2C_FIELD(arg0, s32 *, 0xE0) = arg2;
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) | 2);
    }
    if (arg1 & 2) {
        M2C_FIELD(arg0, s32 *, 0xF8) = arg2;
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) | 4);
    }
}
