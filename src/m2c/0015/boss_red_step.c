#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

void boss_common_step(s32);
void boss_red_step_common(s32, s32);
void boss_red_intro(s32, s32);
void boss_red_choose(s32, s32);
void boss_red_wait(s32, s32);
void boss_red_taunt(s32, s32);
void boss_red_walk(s32, s32);
void boss_red_slide(s32, s32);
void boss_red_jump(s32, s32);
void boss_red_dash(s32, s32);
void boss_red_attack(s32, s32);
void boss_red_damage(s32, s32);
void boss_red_ko(s32, s32);
void boss_red_shrink(s32, s32);
void boss_red_win(s32, s32);
void boss_red_banana(s32, s32);
void boss_red_angry(s32, s32);
void boss_red_guard(s32, s32);
void boss_red_mantle_update(s32);
void boss_red_camera_update(s32);
s32 object_work(s32, s32);

s128 boss_red_step(s32 arg0, s128 unused) {
    BossRed *self;
    u32 temp_v1;

    self = (BossRed *) object_work(arg0, 0);
    boss_red_step_common(arg0, (s32) self);
    temp_v1 = M2C_FIELD((s32) self, u32 *, 4);
    switch (temp_v1) {
    case 0:
        boss_red_intro(arg0, (s32) self);
        break;
    case 1:
        boss_red_choose(arg0, (s32) self);
        break;
    case 2:
        boss_red_wait(arg0, (s32) self);
        break;
    case 3:
        boss_red_taunt(arg0, (s32) self);
        break;
    case 4:
        boss_red_walk(arg0, (s32) self);
        break;
    case 5:
        boss_red_slide(arg0, (s32) self);
        break;
    case 6:
        boss_red_jump(arg0, (s32) self);
        break;
    case 7:
        boss_red_dash(arg0, (s32) self);
        break;
    case 8:
        boss_red_attack(arg0, (s32) self);
        break;
    case 9:
        boss_red_damage(arg0, (s32) self);
        break;
    case 10:
        boss_red_ko(arg0, (s32) self);
        break;
    case 11:
        boss_red_shrink(arg0, (s32) self);
        break;
    case 12:
        boss_red_win(arg0, (s32) self);
        break;
    case 13:
        boss_red_banana(arg0, (s32) self);
        break;
    case 14:
        boss_red_angry(arg0, (s32) self);
        break;
    case 15:
        boss_red_guard(arg0, (s32) self);
        break;
    }
    boss_common_step(self->unk0);
    boss_red_mantle_update((s32) self);
    boss_red_camera_update((s32) self);
    return 0;
}
