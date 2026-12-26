#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00224158(s32 arg0, s32 arg1, s32 arg2) {
    s128 header = vec_words(0x12, 0, 0, 0);

    M2C_MEMBER(arg0, s64 *, 0x28) = (s64) arg2;
    M2C_MEMBER(arg0, s64 *, 0x20) = (s64) arg1;
    M2C_MEMBER(arg0, s128 *, 0) = header;
}
