#include "common.h"

extern s32 D_004E2AC0[];

void func_00374480(u8 *arg0, u32 arg1)
{
    *(volatile u32 *) 0x10002000 = arg1;
    *(s32 *) (arg0 + 0x818) = D_004E2AC0[arg1 >> 28];
}
