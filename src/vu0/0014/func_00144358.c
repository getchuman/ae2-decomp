#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001383B8(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001383B8_inline(s32 a0) { return func_001383B8(a0); }
s32 func_00142A70(s128);
static inline s32 func_00142A70_inline(s128 a0) { return func_00142A70(a0); }
void *func_0017E918(s128, s128);
static inline s32 func_0017E918_inline(s128 a0, s128 a1) { return func_0017E918(a0, a1); }

s32 func_00144358(s32 arg0) {
    s32 value2;
    s32 value1;
    s128 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_v0;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    temp_v0 = func_00142A70_inline(func_001383B8_inline(temp_s1));
    if (temp_v0 == -1) {
        goto block_2;
    } else {
        value2 = M2C_FIELD(((4 * temp_v0) + arg0), s32 *, 0x42C);
        var_v0 = 0;
        value1 = value2;
    }
    if (2 != (value1)) {
        return var_v0;
    }
block_2:
    temp_s0 = vec_add(func_001383B8_inline(temp_s1), vec_with_y((s128) 0, -30.0f));
    var_v0 = func_0017E918_inline(func_001383B8_inline(temp_s1), temp_s0) == 0;
    return var_v0;
}
