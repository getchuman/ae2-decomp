#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void mem_card_menu_set_state(s32, s32);

s32 func_002197F8(s32 arg0, s128 arg1, s32 arg2) {
    u16 var_v0;

    mem_card_menu_set_state(arg0, 0x19C);
    var_v0 = 0x195;
    if (arg2 == 0x195) {
        var_v0 = M2C_FIELD(arg0, u16 *, BY_VERSION(0x4EE, 0x4DC));
    }
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x528, 0x518)) = arg2;
    M2C_FIELD(arg0, s128 *, BY_VERSION(0x530, 0x520)) = arg1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x524, 0x514)) = 0;
    return (s32) var_v0;
}
