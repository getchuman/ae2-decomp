#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s32 vibration_play_level(s128, f32, s32);
s128 camera_eye(s32);

void vibration_play_at(s128 arg0, s128 arg1, s32 arg2, f32 fparg0) {
    s128 tmp8_5_3;
    s128 tmp31_3;
    f32 tmp52;

    s32 arg2_ = arg2;
    s128 arg0_ = arg0;
    f32 tmp56_9_8;
    tmp31_3 = camera_eye(-1);
    tmp52 = float_max(fparg0, 10.0f);
    tmp8_5_3 = vec_length(vec_sub(arg1, tmp31_3));
    tmp56_9_8 = float_clamp(1.0f - (vec_x(tmp8_5_3) / tmp52), 0.0f, 1.0f);
    vibration_play_level(arg0_, tmp56_9_8, arg2_);
    return;
}
