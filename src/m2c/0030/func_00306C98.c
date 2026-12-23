#include "common.h"

s32 func_00192D80(s128, s128);
s128 func_0019E8B0(s32);
extern s32 D_003B211C[];
extern s128 D_005232B0[];

s32 func_00306C98(void) {
    return func_00192D80(func_0019E8B0(D_003B211C[0]), D_005232B0[0]);
}
