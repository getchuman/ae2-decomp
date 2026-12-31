#include "common.h"
#include "script_stack.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_00512590;

s32 paralyzer_make(s128 arg0, s128 arg1, s128 arg2, s128 arg3, s32 arg4) {
    s32 temp_v0;
    script_begin();
    script_push(arg3);
    script_push(script_int(arg4));
    temp_v0 = func_001DABD0(arg0, D_00512590.q, arg1, arg2);
    script_end();
    return temp_v0;
}
