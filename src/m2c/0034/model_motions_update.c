#include "common.h"
#include "m2c_macros.h"

f32 arr_motion_step(s32, f32);
extern M2C_UNK D_005E12A0[];

void model_motions_update(void) {
    s8 *var_s0;
    s32 var_s1;

    var_s0 = (void *)D_005E12A0;
    var_s1 = 0;
    do {
        if ((M2C_FIELD(var_s0, s32 *, 0x10) & 8) && (M2C_FIELD(var_s0, s32 *, 0x30) & 1)) {
            arr_motion_step(var_s1, M2C_FIELD(var_s0, f32 *, 0x48));
        }
        var_s1 += 1;
        var_s0 += 0x90;
    } while (var_s1 < 0xBE);
}
