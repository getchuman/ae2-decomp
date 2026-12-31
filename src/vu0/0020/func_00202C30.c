#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

s32 func_00201548(s32, s128);

void func_00202C30(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s32 temp_s0;
    s32 var_s1;

    var_s1 = arg1;
    if (var_s1 != 0) {
        do {
            var_s1 -= 1;
            settings_next();
            temp_v0 = setting_value(NAME("pos"));
            temp_s0 = func_00201548(arg0, vec_with_w(temp_v0, 1.0f));
            M2C_FIELD(temp_s0, s32 *, 0x10) = low_word(setting_value(NAME("flag")));
        } while (var_s1 != 0);
    }
}
