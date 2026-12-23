#include "common.h"
#include "script_stack.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_00501F70;

s32 func_001C6640(s128 arg0, s128 arg1, s128 arg2, s32 arg3, s128 arg4, s128 arg5, s128 arg6) {
    s32 temp_v0;
    script_begin();
    script_push(script_int(arg3));
    script_push(arg4);
    script_push(arg5);
    script_push(arg6);
    temp_v0 = func_001DABD0(arg0, D_00501F70.q, arg1, arg2);
    script_end();
    return temp_v0;
}
