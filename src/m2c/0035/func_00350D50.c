#include "common.h"
#include "m2c_macros.h"

s32 func_00188228(s32, s128);
extern M2C_UNK D_005FF244[];

s32 func_00350D50(s32 arg0, s128 arg1) {
    return func_00188228(*(s32 *)((void *)D_005FF244 + (arg0 << 5)), arg1);
}
