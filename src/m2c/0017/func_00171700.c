#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void boss_sound_stop(s32);
void func_001B1EF0(s32);
void effect_end(s32);

void func_00171700(BossGoriack *self) {
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = self->unk0;
    func_001B1EF0((s32) self + 0x1540);
    func_001B1EF0((s32) self + 0x15E0);
    temp_v0 = self->unk1680;
    if (temp_v0 != 0) {
        effect_end(temp_v0);
    }
    temp_a0 = self->unk1684;
    if (temp_a0 != 0) {
        effect_end(temp_a0);
    }
    boss_sound_stop(temp_s1);
}
