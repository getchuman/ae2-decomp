#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void boss_common_step(s32);
void bs_common_step(s32);
void boss_spector_step_common(s32, s32);
void boss_spector_intro(s32, s32);
void boss_spector_choose(s32, s32);
void boss_spector_move(s32, s32);
void boss_spector_idle(s32, s32);
void boss_spector_escape(s32, s32);
void boss_spector_attack(s32, s32);
void boss_spector_damage(s32, s32);
void boss_spector_ko(s32, s32);
void boss_spector_shrink(s32, s32);
void func_00176860(s32, s32);
void boss_spector_chair_update(s32);
s32 object_work(s32, s32);

s128 boss_spector_step(s32 arg0, s128 unused) {
    BossSpector *self;
    u32 temp_v1;

    self = (BossSpector *) object_work(arg0, 0);
    boss_spector_step_common(arg0, (s32) self);
    temp_v1 = M2C_FIELD((s32) self, u32 *, 4);
    switch (temp_v1) {
    case 0:
        boss_spector_intro(arg0, (s32) self);
        break;
    case 1:
        boss_spector_choose(arg0, (s32) self);
        break;
    case 2:
        boss_spector_move(arg0, (s32) self);
        break;
    case 3:
        boss_spector_idle(arg0, (s32) self);
        break;
    case 4:
        boss_spector_escape(arg0, (s32) self);
        break;
    case 5:
        boss_spector_attack(arg0, (s32) self);
        break;
    case 6:
        boss_spector_damage(arg0, (s32) self);
        break;
    case 7:
        boss_spector_ko(arg0, (s32) self);
        break;
    case 8:
        boss_spector_shrink(arg0, (s32) self);
        break;
    case 9:
        func_00176860(arg0, (s32) self);
        break;
    }
    boss_common_step(self->unk0);
    bs_common_step((s32) self + 0x5E0);
    boss_spector_chair_update((s32) self);
    return 0;
}
