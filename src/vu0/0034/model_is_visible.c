#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 camera_eye(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 camera_eye_inline(s32 a0) { return camera_eye(a0); }
s32 model_is_outside(s32, s32);
static inline s32 model_is_outside_inline(s32 a0, s32 a1) { return model_is_outside(a0, a1); }
s32 model_is_covered(s32, s32);
static inline s32 model_is_covered_inline(s32 a0, s32 a1) { return model_is_covered(a0, a1); }
s32 model_distance(s32);
static inline s32 model_distance_inline(s32 a0) { return model_distance(a0); }

s32 model_is_visible(s32 arg0, s32 arg1) {
    s128 value1;
    s32 var_v0;
    s128 temp_s0;
    f32 sp0_x;

    temp_s0 = mat_apply(arg1, vec_unit_w());
    var_v0 = 1;
    value1 = camera_eye_inline(-1);
    sp0_x = vec_x(vec_distance(temp_s0, value1));
    if (!(sp0_x < 150.0f)) {
        var_v0 = 0;
        if ((f32) model_distance_inline(arg0) < sp0_x) {
            return var_v0;
        }
        if (model_is_outside_inline(arg0, arg1) != 0) {
            return var_v0;
        }
        return (model_is_covered_inline(arg0, arg1) == 0);
    } else {
        return var_v0;
    }
}
