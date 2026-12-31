#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "objects/saru_cannon.h"

s128 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
extern M2C_UNK D_00526AA0[];

void func_00353BB0(SaruCannon *self, s32 arg1, s32 arg2) {
    if (self->unk7150 == 0xFF) {
        goto block_8;
    }
    if (M2C_FIELD(arg1, s32 *, 0x18) == 0xFF) {
        goto block_8;
    }
    if (arg2 == 0xFF) {
        goto block_4;
    }
    self->unk7150 = arg2;
    goto block_7;
block_4:
    effect_make_turned(M2C_FIELD((void *)D_00526AA0, s128 *, 0), M2C_FIELD(arg1, s128 *, 0xB0), vec_sub((s128) 0, M2C_FIELD(arg1, s128 *, 0x60)), 1.0f);
    sound_play(0x2470);
    M2C_FIELD(arg1, s32 *, 0x18) = arg2;
    return;
block_7:
    M2C_FIELD(arg1, s32 *, 0x18) = arg2;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
block_8:
    return;
}
