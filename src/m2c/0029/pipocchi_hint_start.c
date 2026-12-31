#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

s32 player_state(void);

void pipocchi_hint_start(s32 arg0, s32 arg1, s128 arg2, s32 arg3) {
    if (!(D_003B20A0.pause & 0x18) && (player_state() != 0x2D) && (M2C_FIELD(arg0, s32 *, 0x54) != 7) && (M2C_FIELD(arg0, s32 *, 0x328) <= 0) && (M2C_FIELD(arg0, s32 *, 0x330) != arg1)) {
        M2C_FIELD(arg0, s128 *, 0x340) = arg2;
        M2C_FIELD(arg0, s32 *, 0x328) = FRAMES(0x78);
        M2C_FIELD(arg0, s8 *, 0x322) = (s8) arg3;
        M2C_FIELD(arg0, s32 *, 0x32C) = arg1;
    }
}
