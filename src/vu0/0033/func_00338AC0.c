#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_00338AC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = low_word(script_arg(arg2));
    M2C_FIELD(arg1, s32 *, 0x2A4) = temp_v0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg1, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B4) | 0x10);
    }
    M2C_FIELD(arg1, s32 *, 0x2A8) = 0;
}
