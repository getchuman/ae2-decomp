#include "common.h"

s32 func_00377540(s32, s32, s32, s32);
extern s32 D_004E2BC0[];

s32 func_00377678(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_00377540(arg0, arg1, arg2, 0x40);
    if (temp_v0 == 0) {
        D_004E2BC0[0] = 0xB;
    }
    return temp_v0;
}
