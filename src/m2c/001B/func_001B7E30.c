#include "common.h"

extern s32 D_003E5F40[][3];
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
s128 func_001A41B0(s32);
extern s32 D_00536454;

void func_001B7E30(void) {
    s32 i;

    D_00536454 = func_001B24E0();
    for (i = 0; D_003E5F40[i][0] != 0; i++) {
        func_001B2608(D_00536454, func_001A41B0(D_003E5F40[i][0]), (s32) D_003E5F40[i]);
    }
}
