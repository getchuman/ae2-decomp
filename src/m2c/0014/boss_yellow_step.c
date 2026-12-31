#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_yellow.h"

void boss_common_step(s32);
void boss_yellow_step_common(s32, s32);
void boss_yellow_intro(s32, s32);
void boss_yellow_begin(s32, s32);
void boss_yellow_idle(s32, s32);
void func_00146480(s32, s32);
void boss_yellow_attack(s32, s32);
void boss_yellow_damage(s32, s32);
void boss_yellow_ko(s32, s32);
void boss_yellow_shrink(s32, s32);
void boss_yellow_banana(s32, s32);
s32 object_work(s32, s32);

s128 boss_yellow_step(s32 arg0, s128 unused) {
    BossYellow *self;
    u32 temp_v1;

    self = (BossYellow *) object_work(arg0, 0);
    boss_yellow_step_common(arg0, (s32) self);
    temp_v1 = M2C_FIELD((s32) self, u32 *, 4);
    switch (temp_v1) {
    case 0:
        boss_yellow_intro(arg0, (s32) self);
        break;
    case 1:
        boss_yellow_begin(arg0, (s32) self);
        break;
    case 2:
        boss_yellow_idle(arg0, (s32) self);
        break;
    case 3:
        func_00146480(arg0, (s32) self);
        break;
    case 4:
        boss_yellow_attack(arg0, (s32) self);
        break;
    case 5:
        boss_yellow_damage(arg0, (s32) self);
        break;
    case 6:
        boss_yellow_ko(arg0, (s32) self);
        break;
    case 7:
        boss_yellow_shrink(arg0, (s32) self);
        break;
    case 8:
        boss_yellow_banana(arg0, (s32) self);
        break;
    }
    boss_common_step(self->unk0);
    return 0;
}
