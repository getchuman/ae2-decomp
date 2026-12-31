#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_blue.h"

void func_001378D8(s32);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
void boss_turn(s32, f32);

void boss_blue_shrink(s32 arg0, BossBlue *self) {
    f32 scale;
    s32 who;
    s32 state;

    state = M2C_FIELD((s32) self, s32 *, 8);
    who = self->unk0;
    switch (state) {
    case 0:
        M2C_FIELD((s32) self, s32 *, 8) = 1;
        self->unk388 = 1.0f;
        return;
    case 1:
        scale = self->unk388 - 0.02f;
        self->unk388 = scale;
        func_001384F8(who, vec_set(scale, scale, scale, 0.0f));
        boss_turn(who, 15.0f);
        if (self->unk388 <= 0.6f) {
            M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
        }
        return;
    case 2:
        func_001378D8(who);
        boss_set_size(who, 0.0f);
        M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
        return;
    }
}
