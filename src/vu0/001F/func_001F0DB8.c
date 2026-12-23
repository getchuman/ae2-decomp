#include "common.h"
#include "script_stack.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_00512220;

s32 func_001F0DB8(s128 arg0, s128 arg1, s128 arg2, s128 arg3, s32 arg4, s32 arg5, s128 arg6, s128 arg7) {
    s32 temp_v0;
    script_begin();
    script_push(arg3);
    script_push(script_int(arg4));
    script_push(script_int(arg5));
    script_push(arg6);
    script_push(arg7);
    temp_v0 = func_001DABD0(arg0, D_00512220.q, arg1, arg2);
    script_end();
    return temp_v0;
}
