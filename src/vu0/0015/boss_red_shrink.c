#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_red.h"
#include "version.h"

void func_001378D8(s32);
void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
void boss_turn(s32, f32);

void boss_red_shrink(s32 arg0, BossRed *self) {
    s32 p = self->unk0;

    switch (self->unk8) {
    case 0:
        self->unk7D4 = 1.0f;
        boss_set_motion(p, self->unk480, 1);
        boss_sound_play(p, self->unk654);
        self->unk8++;
        break;
    case 1:
        self->unk7D4 -= PER_FRAME(0.02f);
        func_001384F8(p, vec_set(self->unk7D4, self->unk7D4, self->unk7D4, 0.0f));
        boss_turn(p, 15.0f);
        if (self->unk7D4 <= 0.4f) {
            self->unk8++;
        }
        break;
    case 2:
        func_001378D8(p);
        boss_set_size(p, 0.0f);
        self->unkC = 0x3C;
        self->unk8++;
        break;
    }
}
