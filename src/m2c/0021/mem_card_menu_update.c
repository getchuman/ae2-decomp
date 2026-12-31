#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

s128 window_close(s32);
s32 window_exists(s32);

void mem_card_menu_update(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + BY_VERSION(0x500, 0x4F0);
    if (((u32) ((s32) D_003B20A0.frame - M2C_FIELD(arg0, s32 *, BY_VERSION(0x520, 0x510))) >= 3U) && (window_exists(temp_s1) != 0)) {
        window_close(temp_s1);
        M2C_FIELD(arg0, s128 *, BY_VERSION(0x510, 0x500)) = 0;
    }
}
