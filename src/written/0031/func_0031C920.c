#include "common.h"
#include "m2c_macros.h"


extern void *D_00535A80;
extern void *D_00535C38;


void func_0031C920(void) {
    s32 temp_a1;

    M2C_MEMBER(D_00535C38, s32 *, 0x2C) = 0;
    temp_a1 = M2C_MEMBER(D_00535A80, s32 *, 0xDC);
    if (temp_a1 == 3)
        M2C_MEMBER(D_00535C38, s32 *, 0x1C) = 1;
    else if (temp_a1 == 4)
        M2C_MEMBER(D_00535C38, s32 *, 0x1C) = 2;
    else
        M2C_MEMBER(D_00535C38, s32 *, 0x1C) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x54) = 0;
    M2C_FIELD(D_00535C38, s32 *, 0x58) = 0;
}
