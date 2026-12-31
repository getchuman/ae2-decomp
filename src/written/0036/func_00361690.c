#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001B9A70(s128, s128, s32, s32, s64);
s32 func_001DA978(s32);

/* Looks along a line through the player: from 1 above to 80 below the position. The names are guesses. */
void func_00361690(s32 player) {
    s128 top = vec_add_to_y(M2C_FIELD(player, s128 *, 0x140), 1.0f);
    s128 bottom = vec_add_to_y(M2C_FIELD(player, s128 *, 0x140), -80.0f);

    func_001B9A70(vec_with_w(top, 10.0f), vec_with_w(bottom, 8.0f), 0x40, 0x20, (u32) func_001DA978(M2C_FIELD(player, s32 *, 0x7214)));
}
