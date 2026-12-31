#include "common.h"

void camera_shake(f32, f32, f32, s32);
s32 func_0033A018(s32, s32);

s128 t_camquake_message6(s32 arg0, s32 arg1, s128 arg2) {
    if (func_0033A018(arg0, arg1) != 0) {
        camera_shake(0.0f, 0.0f, 0.0f, 0);
    }
    return 0;
}
