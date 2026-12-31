#include "common.h"

s128 boss_place(s32);
s128 func_00142B30(s32);
f32 distance_flat(s128, s128);

s32 func_00142AB0(s32 *obj) {
    s32 i = 0;
    s128 pos = boss_place(*obj);

    for (; i < 8; i++) {
        if (distance_flat(func_00142B30(i), pos) < 60.0f) {
            break;
        }
    }
    return i < 8 ? i : -1;
}
