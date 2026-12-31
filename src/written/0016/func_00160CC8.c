#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_red.h"
extern float fabsf(float);
s128 boss_place(s32);
void func_00160B98(s32, s32, s32);
s128 direction_between_flat(s128, s128);
f32 angle_between_flat(s128, s128);
s128 player_place(void);
s128 func_001C9B90(s128, s128, s128);

s128 func_00160CC8(BossRed *object, f32 limit) {
    VecUnion distance;
    s128 a;
    s128 b;
    f32 length;
    f32 best;
    f32 threshold;
    s128 point;
    s128 result;
    s128 direction;
    s32 i;
    s32 owner;
    s32 selected;

    i = 0;
    result = (s128) 0;
    selected = -1;
    best = 0.0f;
    owner = object->unk0;
    threshold = 45.0f;
    point = boss_place(owner);
    direction = direction_between_flat(point, player_place());
    do {
        func_00160B98(i, (s32) &a, (s32) &b);
        point = func_001C9B90(a, b, player_place());
        distance.v = vec_distance(point, player_place());
        length = distance.f[0];
        if (!(fabsf(angle_between_flat(direction, direction_between_flat(boss_place(owner), point))) < threshold) && (best < length) && (length < limit)) {
            best = length;
            selected = i;
            result = func_001C9B90(a, b, player_place());
        }
        i += 1;
    } while (i < 4);
    object->unk840 = selected;
    return result;
}
