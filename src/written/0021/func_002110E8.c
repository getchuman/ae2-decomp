#include "common.h"

s32 func_001B7A08(s32, s32, s32);
s64 func_00223290(void);
u64 func_0038F000(s64, s32);

extern s32 D_003EE1D0[];

void func_002110E8(s32 chance) {
    /* Matching device: reuse the EE return register for the unsigned comparison. */
    register s32 skip __asm__("$2");
    if (chance < 0) {
        chance = 0;
    }
    if (chance >= 100) {
        chance = 100;
    }
    skip = (u64)chance < func_0038F000(func_00223290(), 100);
    if (skip) {
        return;
    }
    {
        func_001B7A08(D_003EE1D0[(s32)func_0038F000(func_00223290(), 17)], 1500, 1500);
        return;
    }
}
