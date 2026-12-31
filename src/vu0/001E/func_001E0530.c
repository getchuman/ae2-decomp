#include "script_stack.h"
#include "settings.h"
#include "setting_entries.h"


s32 func_001E0530(s128 *values) {
    s32 i;

    values[0] = setting_value(NAME("anim0"));
    values[1] = setting_value(NAME("anim1"));
    values[2] = setting_value(NAME("anim2"));
    values[3] = setting_value(NAME("anim3"));
    for (i = 0; i < 4 && vec_is_nonzero(values[i]); i++) {
    }
    return i;
}
