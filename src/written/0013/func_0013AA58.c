#include "common.h"
#include "mmi.h"
#include "vu0.h"

s128 direction_between_flat(s128, s128);
s128 player_place(void);
s32 func_0013A940(s32, s128, s128, f32);

void func_0013AA58(s32 arg0, s128 pos, f32 distance, f32 width, s32 unused) {
    s128 dir = direction_between_flat(pos, player_place());
    f32 near = distance;
    f32 far;

    near -= width;
    if (near < 0.0f) {
        near = 0.0f;
    }
    far = distance;
    func_0013A940(arg0, vec_add(pos, vec_scale(dir, near)), vec_add(pos, vec_scale(dir, far)), 1.0f);
}
