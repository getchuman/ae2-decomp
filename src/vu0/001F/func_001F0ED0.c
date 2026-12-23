#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001DA710(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001DA710_inline(s32 a0) { return func_001DA710(a0); }
s32 func_001E7290(s32);
static inline s32 func_001E7290_inline(s32 a0) { return func_001E7290(a0); }
u8 func_001E7328(s32);
static inline s32 func_001E7328_inline(s32 a0) { return func_001E7328(a0); }
s128 func_00207D60(s32);
s32 func_002C3208(void);

u32 func_001F0ED0(s32 arg0) {
    s32 value1;
    f32 sp0_x;
    s128 temp_s0;
    s32 var_v0;
    s32 var_v1;

    var_v0 = func_001E7290_inline(arg0);
    if (var_v0 != 0) {
        temp_s0 = func_00207D60(func_001E7328_inline(arg0));
        value1 = func_002C3208();
        sp0_x = vec_x(vec_dot((vec_normalize_xz(vec_sub(M2C_FIELD(value1, s128 *, 0x10), temp_s0))), vec_normalize_xz(vec_sub(func_001DA710_inline(var_v0), temp_s0))));
        var_v1 = 1;
        if (sp0_x > -0.5f) {
            goto block_3;
        } else {
            var_v1 = 0;
        }
    } else {
        return var_v0;
    }
block_3:
    var_v0 = var_v1;
    return var_v0;
}
