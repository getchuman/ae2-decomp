#include "common.h"
#include "m2c_macros.h"
#include "player.h"
#include "game.h"

void func_0019B358(s32);
void pad_ignore(s32, s32);
void camera_look_around(s32, s32);
s32 camera_is_free(void);
s32 func_002711F0(void);
s32 func_002A32A8(void);
s32 player_look_start(s32);
extern s32 D_003E01C4[];

void player_check_look(Player *self) {
    s32 temp_a0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s1;
    s32 var_s2;

    temp_a0 = self->view;
    var_s1 = 0;
    if (temp_a0 != 3) {
        goto block_2;
    }
    var_s1 = self->ids[0] != 0;
block_2:
    temp_v1 = self->air;
    var_s2 = 0;
    if ((u32) (temp_v1 - 1) < 3U) {
        goto block_4;
    }
    if (temp_v1 != 0xC) {
        goto block_5;
    }
block_4:
    var_s2 = temp_a0 == 5;
block_5:
    if (!(D_003E01C4[0] & 0x100)) {
        goto block_41;
    }
    if (D_003B20A0.pause != 0) {
        goto block_41;
    }
    if (camera_is_free() != 0) {
        goto block_41;
    }
    if (func_002711F0() != 0) {
        goto block_41;
    }
    temp_v1_2 = self->state;
    if (temp_v1_2 == 0x32) {
        goto block_25;
    }
    if (temp_v1_2 == 0) {
        goto block_25;
    }
    if (temp_v1_2 == 1) {
        goto block_25;
    }
    if (temp_v1_2 == 2) {
        goto block_25;
    }
    if (temp_v1_2 == 3) {
        goto block_25;
    }
    if (temp_v1_2 == 7) {
        goto block_25;
    }
    if (temp_v1_2 == 8) {
        goto block_25;
    }
    if (self->air == 0) {
        goto block_18;
    }
    if (var_s1 != 0) {
        goto block_25;
    }
block_18:
    if (var_s2 != 0) {
        goto block_25;
    }
    if (temp_v1_2 == 0x12) {
        goto block_21;
    }
    goto block_39;
block_21:
    if (self->unkA08 == 0.0f) {
        goto block_24;
    }
    goto block_39;
block_24:
block_25:
    if (self->left == 0) {
        goto block_27;
    }
    goto block_39;
block_27:
    temp_v1_3 = self->view;
    if (temp_v1_3 != 3) {
        goto block_32;
    }
    if (var_s1 != 0) {
        goto block_31;
    }
    goto block_39;
block_31:
block_32:
    if (temp_v1_3 == 5) {
        goto block_41;
    }
    if (temp_v1_3 == 3) {
        goto block_41;
    }
    if (self->air != 0) {
        goto block_41;
    }
    camera_look_around(1, (s32) self);
    self->unkFF4 = 0;
    if (func_002A32A8() == 0) {
        goto block_37;
    }
    player_look_start((s32) self);
block_37:
    pad_ignore(0, 0x100);
    return;
block_39:
    func_0019B358(1);
    return;
block_41:
    return;
}
