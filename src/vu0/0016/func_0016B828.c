#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);

s128 func_0016B828(s32 arg0, s128 unused) {
    M2C_FIELD(func_001DA910(arg0, 0), s32 *, 0x1470) = 1;
    return vec_words(1, 0, 0, 0);
}
