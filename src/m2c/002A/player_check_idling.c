#include "common.h"
#include "m2c_macros.h"
#include "player.h"
#include "game.h"

s32 camera_is_free(void);
s32 func_002711F0(void);
s32 player_set_state(s32, s32);
extern s32 D_003E01C0[];
extern f32 D_00535940;
extern f32 D_00535944;

void player_check_idling(Player *self) {
    s32 value1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    if (D_003B20A0.pause != 0) {
        goto block_13;
    }
    if (self->state != 0) {
        goto block_13;
    }
    if (self->unk9D4 != 0) {
        goto block_13;
    }
    if (self->unk372 != 0) {
        goto block_13;
    }
    if (self->left > 0) {
        goto block_13;
    }
    if (D_00535940 != 0.0f) {
        goto block_13;
    }
    if (0.0f != D_00535944) {
        goto block_13;
    }
    if (D_003E01C0[0] & 0xFF06) {
        goto block_13;
    }
    if (camera_is_free() != 0) {
        goto block_13;
    }
    if (func_002711F0() != 0) {
        goto block_13;
    }
    if ((u32) (D_003B20A0.map - 0x59) < 9U) {
        goto block_12;
    }
    value1 = self->unk10D8;
    temp_v0 = value1;
    goto block_15;
block_12:
block_13:
    self->unk10D4 = 0;
    self->unk10D8 = 0;
    return;
block_15:
    if (temp_v0 == 0) {
        goto block_17;
    }
    self->unk10D8 = (s32) (temp_v0 - 1);
    return;
block_17:
    temp_v1 = self->unk10D4;
    temp_v0_2 = temp_v1 + 1;
    self->unk10D4 = temp_v0_2;
    if (!(self->unk448 <= (f32) temp_v0_2)) {
        goto block_19;
    }
    self->unk10D4 = temp_v1;
    player_set_state((s32) self, 0x32);
block_19:
    return;
}
