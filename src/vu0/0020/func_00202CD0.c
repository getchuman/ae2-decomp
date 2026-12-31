#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

s32 func_00201648(s32);
void func_00202C30(s32, s32);

void func_00202CD0(s32 arg0) {
    s32 var_s0;

    var_s0 = func_00201648(arg0);
    settings_next();
    func_00202C30(var_s0, low_word(setting_value(NAME("vnum"))));
}
