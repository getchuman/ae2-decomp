#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_002195A0(s32, s32, s128);
void mem_card_menu_set_state(s32, s32);
s32 func_002385D0(s32);
s32 window_exists(s32);
extern M2C_UNK D_00514B90[];

void func_00219850(s32 arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s1;
    s32 var_s2;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x30);
    temp_a2 = M2C_FIELD(arg0, s32 *, BY_VERSION(0x524, 0x514)) + 1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x524, 0x514)) = temp_a2;
    switch (temp_a1) {
    case 0x64:
        temp_s1 = arg0 + BY_VERSION(0x500, 0x4F0);
        func_002195A0(arg0, (s32) (void *)D_00514B90, M2C_FIELD(arg0, s128 *, BY_VERSION(0x530, 0x520)));
        var_s2 = 0;
        if (window_exists(temp_s1) != 0) {
            var_s2 = func_002385D0(temp_s1) != 0;
        }
        if ((M2C_FIELD(arg0, s32 *, BY_VERSION(0x524, 0x514)) == FRAMES(0xF0)) || (var_s2 == 1)) {
            M2C_FIELD(arg0, s32 *, BY_VERSION(0x524, 0x514)) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = 0x67;
            return;
        }
        return;
    case 0x67:
        if (temp_a2 == FRAMES(0x1E)) {
            mem_card_menu_set_state(arg0, M2C_FIELD(arg0, s32 *, BY_VERSION(0x528, 0x518)));
            return;
        }
        break;
    }
}
