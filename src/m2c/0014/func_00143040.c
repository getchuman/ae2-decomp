#include "common.h"

s128 boss_place(s32);
s128 direction_between_flat(s128, s128);
f32 angle_between_flat(s128, s128);

s32 func_00143040(s32 arg0, s128 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (!(!(angle_between_flat(direction_between_flat(0, boss_place(*(s64 *)arg0)), arg1) < 0.0f))) {
        return var_v0;
    }
    var_v0 = 1;
    return var_v0;
}
