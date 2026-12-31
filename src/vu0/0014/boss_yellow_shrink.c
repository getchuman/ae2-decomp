#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_yellow.h"

void func_001378D8(s32);
void boss_sound_play(s32, s32);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
void boss_turn(s32, f32);

void boss_yellow_shrink(s32 arg0, BossYellow *self) {
    s32 p = self->unk0;

    switch (M2C_FIELD((s32) self, s32 *, 8)) {
    case 0:
        boss_sound_play(p, self->unk320);
        self->unk394 = 1.0f;
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        self->unk394 -= 0.04f;
        func_001384F8(p, vec_set(self->unk394, self->unk394, self->unk394, 0.0f));
        boss_turn(p, 15.0f);
        if (self->unk394 <= 0.24f) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        func_001378D8(p);
        boss_set_size(p, 0.0f);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    }
}
