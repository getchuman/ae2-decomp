#include "common.h"
#include "setting_entries.h"

extern s32 D_00534FC0;

s128 func_001DA730(s128 *arg0, s128 arg1) {
    s128 temp_s0;

    settings_select(D_00534FC0, NAME("name"), *arg0);
    settings_next();
    temp_s0 = setting_value(arg1);
    settings_deselect();
    return temp_s0;
}
