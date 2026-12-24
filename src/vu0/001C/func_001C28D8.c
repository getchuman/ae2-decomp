#include "common.h"
#include "mmi.h"

typedef s128 (*Func)(s32, s32);
extern Func D_003EC3F0[];
extern s128 D_00501E80[];

s128 func_001C28D8(s32 arg0, s32 arg1, s32 arg2) {
    return vec_or(D_003EC3F0[arg1](arg0, arg2), D_00501E80[0]);
}
