#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_blue.h"

void boss_common_step(s32);
void boss_blue_step_common(s32, s32);
void boss_blue_intro(s32, s32);
void boss_blue_begin(s32, s32);
void boss_blue_idle(s32, s32);
void boss_blue_hop(s32, s32);
void boss_blue_walk(s32, s32);
void boss_blue_escape(s32, s32);
void boss_blue_dash(s32, s32);
void func_00140FE8(s32, s32);
void boss_blue_damage(s32, s32);
void boss_blue_ko(s32, s32);
void boss_blue_shrink(s32, s32);
void boss_blue_banana(s32, s32);
s32 object_work(s32, s32);

s128 boss_blue_step(s32 arg0, s128 unused) {
    BossBlue *self;
    u32 temp_v1;

    self = (BossBlue *) object_work(arg0, 0);
    boss_blue_step_common(arg0, (s32) self);
    temp_v1 = M2C_FIELD((s32) self, u32 *, 4);
    switch (temp_v1) {
    case 0:
        boss_blue_intro(arg0, (s32) self);
        break;
    case 1:
        boss_blue_begin(arg0, (s32) self);
        break;
    case 2:
        boss_blue_idle(arg0, (s32) self);
        break;
    case 3:
        boss_blue_hop(arg0, (s32) self);
        break;
    case 4:
        boss_blue_walk(arg0, (s32) self);
        break;
    case 5:
        boss_blue_escape(arg0, (s32) self);
        break;
    case 6:
        boss_blue_dash(arg0, (s32) self);
        break;
    case 7:
        func_00140FE8(arg0, (s32) self);
        break;
    case 8:
        boss_blue_damage(arg0, (s32) self);
        break;
    case 10:
        boss_blue_ko(arg0, (s32) self);
        break;
    case 11:
        boss_blue_shrink(arg0, (s32) self);
        break;
    case 9:
        boss_blue_banana(arg0, (s32) self);
        break;
    }
    boss_common_step(self->unk0);
    return 0;
}
