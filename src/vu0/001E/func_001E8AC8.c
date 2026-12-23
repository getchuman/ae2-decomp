#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001B7A88(s32, s128, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001B7A88_inline(s32 a0, s128 a1, f32 a2) { return func_001B7A88(a0, a1, a2); }
s32 func_002087A8(s32);

s32 func_001E8AC8(s32 arg0) {
    s128 var_s0;

    var_s0 = mat_apply(func_002087A8(M2C_FIELD(arg0, s32 *, 0x90)), vec_unit_w());
    func_001B7A88_inline(0x1A7, var_s0, 2.0f);
    func_001B7A88_inline(0x1C2, var_s0, 0.5f);
    return 1;
}
