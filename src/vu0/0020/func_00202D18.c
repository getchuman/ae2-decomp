#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

s32 func_00201AD8(s32, s128);

void func_00202D18(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_00201AD8(arg0, 0);
    settings_next();
    M2C_FIELD(temp_s0, s128 *, 0) = setting_value(NAME("min"));
    M2C_FIELD(temp_s0, s128 *, 0x10) = setting_value(NAME("max"));
    M2C_FIELD(temp_s0, f32 *, 0x20) = low_float(setting_value(NAME("top")));
    M2C_FIELD(temp_s0, f32 *, 0x24) = low_float(setting_value(NAME("btm")));
}
