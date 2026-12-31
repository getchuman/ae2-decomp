#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_blue.h"

s32 func_0013D1E0(s32);
void func_0017CA68(s32, s32);
void boss_set_motion(s32, s128, s32);
void boss_sound_play(s32, s32);
void boss_lamp_on(s32);
s32 boss_motion_passed(s32, s32);
s128 sound_play(s32);
s32 boss_motion_is(s32, s128);
s32 boss_motion(s32);
void boss_lamp_off(s32);
extern s128 D_003B21E4;
extern s32 D_003B21D0[];

static inline s32 pick(s32 o) {
    s32 at = random_below(2) != 0 ? 0x304 : random_below(2) != 0 ? 0x30C : 0x308;
    return *(s32 *) (o + at);
}

void boss_blue_idle(s32 arg0, BossBlue *self) {
    s32 o = self->unk0;
    s32 k;
    if (func_0013D1E0(o) != 0) {
        func_0017CA68((s32) self + 4, 8);
        return;
    }
    switch (M2C_FIELD((s32) self, s32 *, 8)) {
    case 0:
        k = *(s32 *) &D_003B21E4;
        boss_set_motion(o, ((s128 *) ((s32) self + 0x70))[k], 1);
        if (k == 0x1B) boss_sound_play(o, self->unk2FC);
        else boss_sound_play(o, pick((s32) self));
        self->unkC = self->idleFrame;
        boss_lamp_on(o);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        if (boss_motion_passed(o, 0x16) != 0) sound_play(self->unk384);
        if (boss_motion_is(o, self->unk1B0) != 0 && boss_motion_passed(o, 0x28) != 0) boss_sound_play(o, self->unk2FC);
        if (boss_motion(o) == 0) {
            k = D_003B21D0[random_below(6)];
            boss_set_motion(o, ((s128 *) ((s32) self + 0x70))[k], 1);
            if (k == 0x1B) boss_sound_play(o, self->unk2FC);
            else boss_sound_play(o, pick((s32) self));
        }
        if (--self->unkC <= 0) M2C_FIELD((s32) self, s32 *, 8)++;
        if (self->unk428 != 0) M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 2:
        if (boss_motion(o) == 0) {
            boss_lamp_off(o);
            self->unk3A0 = 0;
            func_0017CA68((s32) self + 4, 6);
        }
        break;
    }
}
