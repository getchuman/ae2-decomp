#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 stick_dead_zone(f32);
extern M2C_UNK D_0053EAF0[];

void stick_update(s32 arg0, s32 arg1) {
    s8 *var_s1;
    f32 temp_f0;
    s128 var_s0;

    var_s1 = (void *)D_0053EAF0;
    var_s1 = (void *)D_0053EAF0;
    var_s1 = (void *)D_0053EAF0 + ((arg0 * 0x240) + (arg1 * 0x60));
    var_s0 = M2C_FIELD(var_s1, s128 *, 0);
    temp_f0 = stick_dead_zone(vec_x(vec_length(var_s0)));
    if (temp_f0 == 0.0f) {
        var_s0 = (s128) 0;
    }
    var_s0 = vec_scale(vec_normalize(var_s0), temp_f0);
    M2C_FIELD(var_s1, s128 *, 0) = var_s0;
    M2C_FIELD(var_s1, f32 *, 0x20) = temp_f0;
}
