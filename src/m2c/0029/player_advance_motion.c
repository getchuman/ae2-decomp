#include "common.h"
#include "m2c_macros.h"
#include "player.h"
#include "game.h"
#include "version.h"

void player_advance_motion(Player *self) {
    s32 value2;
    s32 value1;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    if (0 == self->shown) {
        goto block_22;
    }
    if (0x8001 & D_003B20A0.pause) {
        goto block_22;
    }
    if (self->unk984 != 0) {
        goto block_22;
    }
    temp_f2 = self->unk530;
    var_v1 = 1;
    if (temp_f2 < 0.0f) {
        goto block_5;
    }
    var_v1 = 0;
block_5:
    if (D_003B20A0.pause == 0) {
        goto block_7;
    }
    if (!(D_003B20A0.pause & 0x5C)) {
        goto block_22;
    }
block_7:
    temp_f1 = self->frame + PER_FRAME(temp_f2 * self->rate);
    self->frame = temp_f1;
    if (var_v1 != 0) {
        goto block_15;
    }
    temp_f2_2 = self->frames;
    if (!(temp_f1 >= temp_f2_2)) {
        goto block_22;
    }
    temp_v0 = self->unk51C;
    self->unk539 = 0;
    self->unk53A = 1;
    if (temp_v0 == 0) {
        goto block_12;
    }
    if (self->loops < (temp_v0 - 1)) {
        goto block_13;
    }
    self->frame = temp_f2_2;
    self->ended = 1;
    return;
block_12:
block_13:
    self->loops = (s32) (1 + self->loops);
    self->frame = (f32) ((self->frame - temp_f2_2) + self->unk528);
    return;
block_15:
    if (!(temp_f1 <= (self->unk528))) {
        goto block_22;
    }
    temp_v0_2 = self->unk51C;
    self->unk539 = 0;
    if (temp_v0_2 == 0) {
        goto block_19;
    }
    if ((temp_v0_2 - 1) <= self->loops) {
        goto block_21;
    }
    goto block_20;
block_19:
block_20:
    value2 = self->loops;
    value1 = value2;
    self->loops = (s32) (value1 + 1);
    self->frame = (f32) ((temp_f1 + self->frames) - (self->unk528));
    return;
block_21:
    self->frame = (self->unk528);
    M2C_FIELD((s32) self, u8 *, 0x538) = 1;
block_22:
    return;
}
