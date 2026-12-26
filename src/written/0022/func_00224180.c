#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002240D8(s32);

void func_00224180(s32 arg0, s32 arg1) {
    s32 entry = func_002240D8(1);

    M2C_MEMBER(entry, VecUnion *, 0).v = vec_words(0x13, 0, 0, 0);
    M2C_MEMBER(entry, s32 *, 4) = arg0;
    M2C_MEMBER(entry, s32 *, 8) = arg1;
}
