#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0026FB20(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_0026FB20_inline(s32 a0) { return func_0026FB20(a0); }
s32 func_00347EA0(s32, s32);
static inline s32 func_00347EA0_inline(s32 a0, s32 a1) { return func_00347EA0(a0, a1); }
s32 func_00347FA0(s32, s32);
static inline s32 func_00347FA0_inline(s32 a0, s32 a1) { return func_00347FA0(a0, a1); }
s32 func_003495A0(s32);
static inline s32 func_003495A0_inline(s32 a0) { return func_003495A0(a0); }

s32 func_003495F8(s32 arg0, s32 arg1) {
    s128 value1;
    s32 var_v0;
    s128 temp_s0;
    f32 sp0_x;

    temp_s0 = mat_apply(arg1, vec_unit_w());
    var_v0 = 1;
    value1 = func_0026FB20_inline(-1);
    sp0_x = vec_x(vec_distance(temp_s0, value1));
    if (!(sp0_x < 150.0f)) {
        var_v0 = 0;
        if ((f32) func_003495A0_inline(arg0) < sp0_x) {
            return var_v0;
        }
        var_v0 = 0;
        if (func_00347EA0_inline(arg0, arg1) != 0) {
            return var_v0;
        }
        return (func_00347FA0_inline(arg0, arg1) == 0);
    } else {
        return var_v0;
    }
}
