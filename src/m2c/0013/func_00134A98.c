#include "common.h"
#include "m2c_macros.h"

f64 func_003818F8(s32, s32);
extern M2C_UNK D_003E06D8[];

s32 func_00134A98(s32 arg0) {
    *(s8 *)((void *)D_003E06D8 + (s32) (func_003818F8(arg0, 1))) = 1;
    return 0;
}
