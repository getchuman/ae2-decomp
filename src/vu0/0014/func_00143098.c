#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_blue.h"

s128 boss_place(s32);
s128 boss_direction(s32);
void boss_turn(s32, f32);
f32 angle_between_flat(s128, s128);
void func_0017C798(s32, s128, s32);
s128 func_0017FFB8(s128, s128, s32);
extern s32 D_005343D8[];

s32 func_00143098(BossBlue *self) {
    s32 actor = self->unk0;
    s32 found = 0;
    s128 from = boss_place(actor);
    s128 ahead = vec_scale(boss_direction(actor), 40.0f);
    s128 to = vec_add(boss_place(actor), ahead);
    s128 normal;

    from = vec_add(from, vec_with_y(0, 1.0f));
    to = vec_add(to, vec_with_y(0, 1.0f));
    normal = func_0017FFB8(from, to, 2);
    if (vec_is_nonzero(normal)) {
        f32 side;

        func_0017C798((s32)D_005343D8, normal, 0);
        side = angle_between_flat(boss_direction(actor), normal);
        if (side >= 0.0f) {
            boss_turn(actor, -12.0f);
        } else if (side < 0.0f) {
            boss_turn(actor, 12.0f);
        }
        found = 1;
    }
    return found;
}
