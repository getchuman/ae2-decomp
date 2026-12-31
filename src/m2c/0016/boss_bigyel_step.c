#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void boss_common_step(s32);
void boss_bigyel_step_common(s32, s32);
void boss_bigyel_idle(s32, s32);
void func_00165DC0(s32, s32);
void boss_bigyel_attack(s32, s32);
void boss_bigyel_damage(s32, s32);
void boss_bigyel_ko(s32, s32);
void boss_bigyel_ko_end(s32, s32);
void func_00166580(s32, s32);
void player_push(s128);
s32 object_work(s32, s32);

s128 boss_bigyel_step(s32 arg0, s128 unused) {
    BossBigyel *self;
    u32 temp_v1;

    self = (BossBigyel *) object_work(arg0, 0);
    boss_bigyel_step_common(arg0, (s32) self);
    temp_v1 = self->unk4;
    switch (temp_v1) {
    case 0:
        boss_bigyel_idle(arg0, (s32) self);
        break;
    case 1:
        func_00165DC0(arg0, (s32) self);
        break;
    case 2:
        boss_bigyel_attack(arg0, (s32) self);
        break;
    case 3:
        boss_bigyel_damage(arg0, (s32) self);
        break;
    case 4:
        boss_bigyel_ko(arg0, (s32) self);
        break;
    case 5:
        boss_bigyel_ko_end(arg0, (s32) self);
        break;
    case 6:
        func_00166580(arg0, (s32) self);
        break;
    }
    self->unkC08 = (s32) (self->unkC08 + 1);
    player_push(self->unkB90.v);
    boss_common_step(self->unk0);
    return 0;
}
