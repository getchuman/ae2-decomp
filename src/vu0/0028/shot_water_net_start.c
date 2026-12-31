#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

void shot_set_motion(s32, s32, s32, s32, s32, f32);
s32 player_get(s32);
extern M2C_UNK D_004D1940[];

void shot_water_net_start(s32 arg0, s128 arg1) {
    f32 var_f0;
    s128 temp_v0_2;
    void *temp_v0;

    temp_v0 = player_get(0);
    var_f0 = 2.8999997f;
    if ((M2C_FIELD(temp_v0, s8 *, 0xA04) != 0) || (M2C_FIELD(temp_v0, s8 *, 0x37A) == 0)) {
        var_f0 = 3.2f;
    }
    M2C_FIELD(arg0, s128 *, 0x3F0) = vec_scale(arg1, var_f0);
    shot_set_motion(arg0, (s32) (void *)D_004D1940, 0, 1, 0, 0.6f);
    temp_v0_2 = M2C_FIELD(temp_v0, s128 *, 0x8F0);
    M2C_FIELD(temp_v0, f32 *, 0x570) = float_clamp(vec_x(vec_length(vec_with_y(temp_v0_2, 0.0f))) * 0.7692309f * -0.3490658f, -0.1745329f, -0.3490658f);
    M2C_FIELD(temp_v0, f32 *, 0x56C) = (f32) 0.49999998f;
    if (M2C_FIELD(temp_v0, s32 *, 0x97C) != 0) {
        M2C_FIELD(temp_v0, f32 *, 0x9A0) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x9A0) * -0.3f);
        M2C_FIELD(temp_v0, f32 *, 0x9A8) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x9A8) * -0.3f);
        return;
    }
    M2C_FIELD(temp_v0, f32 *, 0x8F0) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x8F0) * -0.1f);
    M2C_FIELD(temp_v0, f32 *, 0x8F8) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x8F8) * -0.1f);
}
