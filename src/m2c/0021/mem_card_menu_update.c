#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s128 window_close(s32);
s32 window_exists(s32);

void mem_card_menu_update(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x500;
    if (((u32) ((s32) D_003B20A0.frame - M2C_FIELD(arg0, s32 *, 0x520)) >= 3U) && (window_exists(temp_s1) != 0)) {
        window_close(temp_s1);
        M2C_FIELD(arg0, s128 *, 0x510) = 0;
    }
}
