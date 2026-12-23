#include "common.h"
#include "mmi.h"

u32 func_00163AC8(s32, s32, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00163AC8_inline(s32 a0, s32 a1, s128 a2) { return func_00163AC8(a0, a1, a2); }

s32 func_00163788(s32 arg0, s128 arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = 4;
    if (func_00163AC8_inline(arg0, 0, arg1) != 0) {
        return var_v0;
    } else {
        var_v0 = 5;
    }
    if (func_00163AC8_inline(arg0, 1, arg1) != 0) {
        return var_v0;
    } else {
        var_v0 = 6;
        if (func_00163AC8_inline(arg0, 2, arg1) != 0) {
            return var_v0;
        }
        temp_v0 = func_00163AC8_inline(arg0, 3, arg1);
        if (temp_v0 == 0) {
            goto block_6;
        }
        return 7;
    }
block_6:
    if (!(low_float(arg1) > 0.0f)) {
        goto block_11;
    }
    if (low_float(pcpyud_a0(arg1)) < 0.0f) {
        return temp_v0;
    }
    return 1;
    return temp_v0;
block_11:
    var_v0 = 3;
    if (low_float(pcpyud_a0(arg1)) < 0.0f) {
        goto block_13;
    }
    var_v0 = 2;
block_13:
    return var_v0;
}
