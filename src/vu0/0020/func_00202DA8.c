#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

void func_00202CD0(s32);
void func_00202D18(s32);

void func_00202DA8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s0;
    s32 var_s0_2;
    settings_select(arg1, 0, 0);
    settings_next();
    temp_s0 = low_word(setting_value(NAME("path_num")));
    temp_s2 = low_word(setting_value(NAME("area_num")));
    for (var_s0 = 0; var_s0 < temp_s0; var_s0++) {
        func_00202CD0(arg0);
    }
block_2:
    if (temp_s2 <= 0) {
        goto block_6;
    }
    var_s0_2 = temp_s2;
loop_4:
    func_00202D18(arg0);
    var_s0_2 -= 1;
    if (var_s0_2 != 0) {
        goto loop_4;
    }
block_6:
    settings_deselect();
    return;
}
