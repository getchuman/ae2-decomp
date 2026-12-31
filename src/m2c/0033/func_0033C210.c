#include "common.h"
#include "m2c_macros.h"

void player_freeze(s32);

void func_0033C210(s32 arg0, s32 arg1) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x2F4) - 0x11) < 2U) {
        player_freeze(arg1);
    }
}
