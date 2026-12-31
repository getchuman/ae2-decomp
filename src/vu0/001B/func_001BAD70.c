#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

s32 func_001BA7C8(s128);
extern s32 D_00536468;

void func_001BAD70(void) {
    void *temp_s0;

    temp_s0 = D_00536468 + (func_001BA7C8(setting_value(NAME("name"))) * 0x30) + 8;
    M2C_FIELD(temp_s0, s32 *, 0) = low_word(setting_value(NAME("norma")));
    M2C_FIELD(temp_s0, f32 *, 4) = low_float(setting_value(NAME("gold")));
    M2C_FIELD(temp_s0, f32 *, 8) = low_float(setting_value(NAME("silver")));
    M2C_FIELD(temp_s0, f32 *, 0xC) = low_float(setting_value(NAME("bronze")));
}
