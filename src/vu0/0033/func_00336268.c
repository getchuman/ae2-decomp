#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 float_atan(f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline f32 float_atan_inline(f32 a0) { return float_atan(a0); }
extern M2C_UNK D_003E01D0[];

f32 func_00336268(s32 arg0) {
    s128 value1;
    f32 var_f0;
    f32 var_f1;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    s128 temp_v0;

    var_f22 = 0.0f;
    value1 = M2C_FIELD(((void *)D_003E01D0 + (arg0 * 0x90)), s128 *, 0);
    temp_v0 = value1;
    var_f20 = low_float(temp_v0);
    var_f21 = low_float(prot3w(temp_v0));
    if (var_f20 == 0.0f) {
        var_f1 = 1.5707963f;
        if (var_f21 < 0.0f) {
            var_f1 = -1.5707963f;
        }
    } else {
        var_f1 = float_atan_inline(var_f21 / var_f20);
        if (var_f20 < 0.0f) {
            if (var_f21 < 0.0f) {
                var_f0 = -3.1415926f;
                var_f1 += var_f0;
            } else {
                var_f0 = 3.1415926f;
                var_f1 += var_f0;
            }
        }
    }
    return var_f1 + 1.5707963f;
}
