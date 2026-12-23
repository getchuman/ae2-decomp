#include "script_stack.h"
#include "settings.h"

extern ScriptValue D_005113E0;
extern ScriptValue D_005113F0;
extern ScriptValue D_00511400;
extern ScriptValue D_00511410;

s32 func_001E0530(s128 *values) {
    s32 i;

    values[0] = func_0019F128(D_005113E0.q);
    values[1] = func_0019F128(D_005113F0.q);
    values[2] = func_0019F128(D_00511400.q);
    values[3] = func_0019F128(D_00511410.q);
    for (i = 0; i < 4 && vec_is_nonzero(values[i]); i++) {
    }
    return i;
}
