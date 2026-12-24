#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 func_001C5930(s32, s32, s32);

s128 func_001F2A90(s32 arg0, s32 arg1, s128 arg2, f32 fparg0) {
    u8 sp[0x60];
    s8 *var_a0;
    f32 temp_a3;
    f32 var_f1;
    s128 temp_v0;
    s128 var_v0;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_v1;
    temp_v0_2 = func_001C5930(arg1, (s32) sp, 6);
    var_f1 = low_float(vec_distance_xz(arg2, M2C_FIELD(sp, s128 *, 0x0)));
    var_a2 = 0;
    var_a2 = 0;
    for (var_v1 = 1; var_v1 < temp_v0_2; var_v1++) {
    var_v0 = ((s128 *) sp)[var_v1];
        temp_a3 = low_float(vec_distance_xz(arg2, var_v0));
        if (var_f1 < temp_a3) {
            var_f1 = temp_a3;
            var_a2 = var_v1;
        }
    }
    temp_v0 = M2C_FIELD(element_10((void *) (sp), var_a2), s128 *, 0);
    return vec_with_y(temp_v0, fparg0);
}
