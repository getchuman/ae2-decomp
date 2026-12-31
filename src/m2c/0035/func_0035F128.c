#include "common.h"
#include "m2c_macros.h"

void player_freeze(s32);

void func_0035F128(s32 arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = arg0 + 0x7260;
    if (arg1 != 0) {
        player_freeze(1);
        M2C_FIELD(temp_s0, s32 *, 0xB8) = 1;
        return;
    }
    player_freeze(0);
    M2C_FIELD(temp_s0, s32 *, 0xB8) = 0;
}
