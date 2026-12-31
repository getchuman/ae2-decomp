#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_pink.h"

void func_001378D8(s32);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
void boss_turn(s32, f32);

void boss_pink_shrink(s32 arg0, BossPink *self) {
    f32 scale;
    s32 who;
    s32 state;

    state = self->unk8;
    who = self->unk0;
    switch (state) {
    case 0:
        self->unk8 = 1;
        self->unk464 = 1.0f;
        return;
    case 1:
        scale = self->unk464 - 0.02f;
        self->unk464 = scale;
        func_001384F8(who, vec_set(scale, scale, scale, 0.0f));
        boss_turn(who, 15.0f);
        if (self->unk464 <= 0.8f) {
            self->unk8 = (s32) (self->unk8 + 1);
        }
        return;
    case 2:
        func_001378D8(who);
        boss_set_size(who, 0.0f);
        self->unk8 = (s32) (self->unk8 + 1);
        return;
    }
}
