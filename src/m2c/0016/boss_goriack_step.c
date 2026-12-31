#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void boss_common_step(s32);
void bs_common_step(s32);
void boss_goriack_step_common(s32, s32);
void boss_goriack_intro(s32, s32);
void boss_goriack_idle(s32, s32);
void boss_goriack_attack(s32, s32);
void boss_goriack_damage(s32, s32);
void boss_goriack_ko(s32, s32);
void boss_goriack_shrink(s32, s32);
void func_0016D588(s32, s32);
void func_0016D590(s32, s32);
void boss_goriack_pieces_update(s32);
s32 object_work(s32, s32);

s128 boss_goriack_step(s32 arg0, s128 unused) {
    BossGoriack *self;
    u32 temp_v1;

    self = (BossGoriack *) object_work(arg0, 0);
    boss_goriack_step_common(arg0, (s32) self);
    temp_v1 = M2C_FIELD((s32) self, u32 *, 4);
    switch (temp_v1) {
    case 0:
        boss_goriack_intro(arg0, (s32) self);
        break;
    case 1:
        boss_goriack_idle(arg0, (s32) self);
        break;
    case 2:
        boss_goriack_attack(arg0, (s32) self);
        break;
    case 3:
        boss_goriack_damage(arg0, (s32) self);
        break;
    case 4:
        boss_goriack_ko(arg0, (s32) self);
        break;
    case 5:
        boss_goriack_shrink(arg0, (s32) self);
        break;
    case 6:
        func_0016D588(arg0, (s32) self);
        break;
    case 7:
        func_0016D590(arg0, (s32) self);
        break;
    }
    self->unk1470 = 0;
    boss_common_step(self->unk0);
    if (self->unk5C0 == 1) {
        bs_common_step((s32) self + 0xD40);
        bs_common_step((s32) self + 0x610);
    }
    boss_goriack_pieces_update((s32) self);
    return 0;
}
