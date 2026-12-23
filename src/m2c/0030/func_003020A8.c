#include "common.h"
#include "m2c_macros.h"

s32 func_00301DE0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00301DE0_inline(s32 a0) { return func_00301DE0(a0); }
s32 func_00301E70(s32);
static inline s32 func_00301E70_inline(s32 a0) { return func_00301E70(a0); }

s32 func_003020A8(s32 arg0, s32 arg1) {
    s32 value3;
    s32 value2;
    s32 value1;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;

    var_s0 = arg1;
    var_v0 = 1;
    var_s1 = arg0;
    if (func_00301DE0_inline(arg0) > var_s0) {
        if (7 == var_s1) {
            value3 = M2C_FIELD((func_00301E70_inline(7) + (4 * var_s0)), s32 *, 0);
            value2 = value3;
            if ((value2) != 0) {
                return 1;
            }
            goto block_5;
        }
        var_v0 = 1;
        if (0 == M2C_FIELD((func_00301E70_inline(var_s1) + var_s0), s8 *, 0)) {
block_5:
            return 0;
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
