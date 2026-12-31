#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_yellow.h"

s32 effect_make(s128, s128);
s32 effect_follow(s32, s32, s32, s32, s128);
extern s128 D_004EEBF0[];

void func_00148F98(BossYellow *self) {
    s32 temp_v0;

    temp_v0 = effect_make(D_004EEBF0[0], self->unk540.v);
    self->unk550 = temp_v0;
    effect_follow(temp_v0, (s32) ((u8 *) self + 0x540), 0, 0, 0);
}
