#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void pad_ignore(s32, s32);
s32 func_001C57B8(s32);
s32 func_001DA8F8(s32);
s32 func_001DA978(s32);
s32 camera_target(s32);
s32 func_00270BE0(s32, s32);
s32 func_002711F0(void);
s32 player_first(void);
s32 player_vehicle_kind(void);
extern s32 D_003E01C4[];

void player_radar_camera(s32 arg0) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;

    if (M2C_FIELD(arg0, s32 *, 0xB14) != 3) {
        goto block_13;
    }
    if (player_vehicle_kind() >= 0) {
        goto block_13;
    }
    if (func_002711F0() == 0) {
        goto block_13;
    }
    if (D_003B20A0.pause != 0) {
        goto block_13;
    }
    if (!(D_003E01C4[0] & 0xB00)) {
        goto block_7;
    }
    pad_ignore(0, 0xA00);
    goto block_11;
block_7:
    temp_a0 = M2C_FIELD(arg0, s32 *, 0xEB8);
    if (temp_a0 == 0) {
        goto block_13;
    }
    temp_s0 = func_001C57B8(temp_a0);
    temp_s1 = camera_target(-2);
    if (temp_s0 == 0) {
        goto block_11;
    }
    if (func_001DA8F8(temp_s0) == 0) {
        goto block_11;
    }
    if (func_001DA978(temp_s0) == temp_s1) {
        goto block_13;
    }
block_11:
    if (func_00270BE0(0, player_first()) != 0) {
        goto block_13;
    }
    pad_ignore(0, 0x100);
block_13:
    return;
}
