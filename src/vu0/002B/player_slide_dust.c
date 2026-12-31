#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "player.h"

s32 effect_make_turned(s128, s128, s128, f32);
s32 player_ground_kind(s32);
extern M2C_UNK D_0051F6B0[];
extern M2C_UNK D_0051F6C0[];
extern M2C_UNK D_0051F6D0[];

void player_slide_dust(Player *self, f32 fparg0, f32 fparg1, f32 fparg2) {
    s8 *var_v0;
    s128 temp_s0;
    s32 temp_v0;

    temp_v0 = player_ground_kind((s32) self);
    if (temp_v0 == 6) {
        goto block_15;
    }
    if (temp_v0 == 0xA) {
        goto block_15;
    }
    if (temp_v0 == 9) {
        goto block_15;
    }
    if (temp_v0 != 2) {
        goto block_10;
    }
    if (!(random_unit() < 0.3f)) {
        goto block_6;
    }
    goto block_9;
block_6:
    temp_s0 = M2C_FIELD((void *)D_0051F6C0, s128 *, 0);
    goto block_11;
block_9:
    temp_s0 = M2C_FIELD((void *)D_0051F6B0, s128 *, 0);
    goto block_11;
block_10:
    temp_s0 = M2C_FIELD((void *)D_0051F6D0, s128 *, 0);
block_11:
    ;
    if (!(random_unit() < fparg0)) {
        goto block_13;
    }
    effect_make_turned(temp_s0, self->unk6C0.v, (s128) 0, fparg2);
block_13:
    if (!(random_unit() < fparg1)) {
        goto block_15;
    }
    effect_make_turned(temp_s0, self->unk6B0.v, (s128) 0, fparg2);
block_15:
    return;
}
