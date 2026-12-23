#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A80;

void func_002F9218(s32 arg0) {
    switch (arg0) {
    case 1:
    case 4:
    case 7:
    case 8:
    case 11:
    case 14:
        M2C_MEMBER(D_00535A80, s32 *, 0x60) = arg0;
        M2C_MEMBER(D_00535A80, s32 *, 0x64) = 3;
        M2C_MEMBER(D_00535A80, s32 *, 0x68) = 0xF;
        return;
    default:
        M2C_MEMBER(D_00535A80, s32 *, 0x68) = arg0;
        return;
    }
}
