#include "common.h"
#include "m2c_macros.h"

s128 direction_between_flat(s128, s128);
f32 distance_flat(s128, s128);
f32 direction_to_yaw(s128);

s32 func_00170990(s32 arg0, s128 arg1) {
    f32 a = direction_to_yaw(direction_between_flat(0, arg1)) * 180.0f * 0.3183099f;
    f32 d = distance_flat(0, arg1);
    s32 i, j;

    if (a < -30.0f) {
        i = 0;
    } else if (a < 0.0f) {
        i = 1;
    } else if (a < 30.0f) {
        i = 2;
    } else {
        i = 3;
    }
    if (d < 90.0f) {
        j = 0;
    } else if (d < 120.0f) {
        j = 1;
    } else if (d < 160.0f) {
        j = 2;
    } else if (d < 200.0f) {
        j = 3;
    } else {
        j = 4;
    }
    return M2C_FIELD(arg0 + (i * 5 + j) * 4, s32 *, 0x16FC);
}
