#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 player_set_state(s32, s32);
s32 func_0032EC18(void);
extern M2C_UNK D_004D4220[];
extern s32 D_004D4220[];

void player_warp_in_start(s32 arg0) {
    s32 w = (s32) D_004D4220;
    if (arg0 == 0) return;
    if (D_003B20A0.stage != 1 || func_0032EC18() == 0) player_set_state(w, 46);
}
