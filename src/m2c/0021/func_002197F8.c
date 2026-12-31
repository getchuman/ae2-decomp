#include "common.h"
#include "m2c_macros.h"

void mem_card_menu_set_state(s32, s32);

s32 func_002197F8(s32 arg0, s128 arg1, s32 arg2) {
    u16 var_v0;

    mem_card_menu_set_state(arg0, 0x19C);
    var_v0 = 0x195;
    if (arg2 == 0x195) {
        var_v0 = M2C_FIELD(arg0, u16 *, 0x4EE);
    }
    M2C_FIELD(arg0, s32 *, 0x528) = arg2;
    M2C_FIELD(arg0, s128 *, 0x530) = arg1;
    M2C_FIELD(arg0, s32 *, 0x524) = 0;
    return (s32) var_v0;
}
