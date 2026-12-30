#include "common.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001E8820(s32 unused) {
    s32 temp_v1;
    s32 var_a2;

    var_a2 = 0;
    temp_v1 = low_word(script_arg(2));
    if ((temp_v1 == 7) || (temp_v1 == 0xA) || (temp_v1 == 0xB) || (temp_v1 == 0xD)) {
        var_a2 = 1;
    }
    return var_a2;
}
