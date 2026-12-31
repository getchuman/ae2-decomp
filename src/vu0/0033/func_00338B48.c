#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 arr_add(s128);
void arr_set_flags(s32, s32);
s32 func_0035DEF8(s128);

s32 func_00338B48(s32 arg0, s32 arg1, s32 arg2) {
    s128 temp_s0;
    s32 temp_v0;

    temp_s0 = script_arg(arg2);
    if (vec_is_zero(temp_s0) != 0) {
        M2C_FIELD(arg1, s32 *, 0x25C) = 0;
        M2C_FIELD(arg1, s32 *, 0x260) = -1;
        return -1;
    }
    M2C_FIELD(arg1, s32 *, 0x25C) = func_0035DEF8(temp_s0);
    temp_v0 = arr_add(temp_s0);
    M2C_FIELD(arg1, s32 *, 0x260) = temp_v0;
    if (M2C_FIELD(arg1, s32 *, 0x2B8) < 0) {
        arr_set_flags(temp_v0, 2);
    }
    return M2C_FIELD(arg1, s32 *, 0x260);
}
