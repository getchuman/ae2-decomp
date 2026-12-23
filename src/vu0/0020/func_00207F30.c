#include "common.h"
#include "mmi.h"

f32 func_001A2D50(f32);
s32 func_002080D0(s32, f32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_002080D0_inline(s32 a0, f32 a1, f32 a2) { return func_002080D0(a0, a1, a2); }

void func_00207F30(s32 arg0, s128 arg1) {
    f32 temp_f21;
    f32 temp_v1;
    f32 var_f0;
    f32 var_f12;

    temp_v1 = low_float(pcpyud_a0(arg1));
    temp_f21 = low_float(arg1);
    if (temp_v1 == 0.0f) {
        var_f12 = -1.5707963f;
        if (!(0.0f > temp_f21)) {
            var_f12 = 1.5707963f;
        }
    } else {
        var_f12 = func_001A2D50(temp_f21 / temp_v1);
        if (temp_v1 < 0.0f) {
            if (0.0f > temp_f21) {
                var_f0 = -3.1415926f;
                var_f12 += var_f0;
            } else {
                var_f12 += 3.1415926f;
            }
        }
    }
    func_002080D0_inline(arg0, var_f12, 0.3f);
}
