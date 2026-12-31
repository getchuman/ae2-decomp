#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
s32 sound_play_levels(s32, s32, s32);

void func_0022FC50(s32 arg0) {
    u8 temp_s0;
    u8 temp_s1;

    temp_s0 = M2C_FIELD(arg0, u8 *, 0x38);
    temp_s1 = M2C_FIELD(arg0, u8 *, 0x39);
    sound_play_levels(0x800, 0x6A4, 0x6A4);
    if (temp_s0 != 4) {
        goto block_4;
    }
    if (temp_s1 != 6) {
        goto block_4;
    }
    sound_play(0x1040);
    return;
block_4:
    if (temp_s0 != 6) {
        goto block_10;
    }
    if (temp_s1 == 4) {
        goto block_7;
    }
    goto block_10;
block_7:
    sound_play(0x1045);
    return;
block_10:
    if (temp_s0 == 8) {
        goto block_12;
    }
    goto block_18;
block_12:
    if (temp_s1 == temp_s0) {
        goto block_15;
    }
    goto block_18;
block_15:
    sound_play(0x1047);
    return;
block_18:
    if (temp_s0 != 7) {
        goto block_22;
    }
    if (temp_s1 != 9) {
        goto block_22;
    }
    sound_play(0x1044);
    return;
block_22:
    if (temp_s0 != 9) {
        goto block_26;
    }
    if (temp_s1 != 7) {
        goto block_26;
    }
    sound_play(0x1042);
    return;
block_26:
    if (temp_s0 != 7) {
        goto block_28;
    }
    if (temp_s1 == temp_s0) {
        goto block_30;
    }
block_28:
    if (temp_s0 != 9) {
        goto block_32;
    }
    if (temp_s1 != temp_s0) {
        goto block_32;
    }
block_30:
    sound_play(0x1048);
    return;
block_32:
    if (temp_s0 != 8) {
        goto block_34;
    }
    if (temp_s1 == 2) {
        goto block_36;
    }
block_34:
    if (temp_s0 != 2) {
        goto block_38;
    }
    if (temp_s1 != 8) {
        goto block_38;
    }
block_36:
    sound_play(0x1049);
    return;
block_38:
    if (temp_s0 != 7) {
        goto block_40;
    }
    if (temp_s1 == 3) {
        goto block_42;
    }
block_40:
    if (temp_s0 != 1) {
        goto block_44;
    }
    if (temp_s1 != 9) {
        goto block_44;
    }
block_42:
    sound_play(0x1141);
    return;
block_44:
    if (temp_s0 != 4) {
        goto block_46;
    }
    if (temp_s1 == temp_s0) {
        goto block_48;
    }
block_46:
    if (temp_s0 != 6) {
        goto block_50;
    }
    if (temp_s1 != temp_s0) {
        goto block_50;
    }
block_48:
    sound_play(0x1141);
    return;
block_50:
    if (temp_s0 == 2) {
        goto block_52;
    }
    return;
block_52:
    if (temp_s1 != temp_s0) {
        goto block_56;
    }
    sound_play(0x1141);
    return;
block_56:
    return;
}
