#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "player.h"

M2C_UNK sound_play();
void sound_set_volume(s32, f32);
s32 gadget_is_available(s32);
s32 player_new_gadget_end(s32, s32);
extern s32 D_003E01C4[];
extern f32 D_00535944;

void player_new_gadget_step(Player *self) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 var_f20;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    if (self->unkB3E != 0) {
        goto block_2;
    }
    self->unkB60 = (f32) (self->unkB60 * 0.8f);
    return;
block_2:
    if (D_00535944 > 0.0f) {
        goto block_6;
    }
    if (D_003E01C4[0] & 4) {
        goto block_5;
    }
    goto block_8;
block_5:
block_6:
    player_new_gadget_end(0, -1);
    return;
block_8:
    self->unkB60 = float_min(self->unkB60 + 0.2f, 1.0f);
    temp_f2 = self->unkB64;
    if (temp_f2 == 0.0f) {
        goto block_24;
    }
    if (temp_f2 < 0.0f) {
        goto block_11;
    }
    goto block_14;
block_11:
    temp_f0 = temp_f2 * 0.6f;
    self->unkB64 = temp_f0;
    if (!(-0.01f < temp_f0)) {
        goto block_24;
    }
    self->unkB64 = 0.0f;
    return;
block_14:
    var_f20 = 0.26f;
    temp_v0 = gadget_is_available(self->unkB70);
    if (temp_v0 == 1) {
        goto block_16;
    }
    var_f20 = self->unkB68;
block_16:
    temp_f0_2 = self->unkB64 - var_f20;
    self->unkB64 = temp_f0_2;
    if (temp_v0 != 1) {
        goto block_20;
    }
    if (!(temp_f0_2 < 0.0f)) {
        goto block_24;
    }
    self->unkB64 = (f32) -0.05f;
    return;
block_20:
    if (!(temp_f0_2 <= 0.0f)) {
        goto block_24;
    }
    temp_a0 = self->unkB70 + 1;
    temp_a0_2 = 1;
    if (!(temp_a0 >= 0xC)) {
        temp_a0_2 = temp_a0;
    }
    self->unkB64 = (f32) (temp_f0_2 + 1.0f);
    self->unkB70 = temp_a0_2;
    self->unkB68 = float_max(self->unkB68 * 0.92f, 0.1f);
    self->unkB3F = 1;
    if (gadget_is_available(temp_a0_2) != 1) {
        goto block_23;
    }
    sound_play(0x17);
    self->unkB64 = (f32) -0.05f;
    self->unkB3F = 0;
    return;
block_23:
    sound_set_volume(sound_play(1), 1228.4999f);
block_24:
    return;
}
