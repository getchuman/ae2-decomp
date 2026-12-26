#include "pack_handle.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
s32 func_001DABD0(s128, s128, s128, s128);

extern ScriptValue D_005123F0;

s32 func_001F7578(s128 arg0, s128 arg1, s128 arg2, s128 arg3, s32 arg4, s64 arg5, s64 arg6) {
    s128 var_s0;
    s32 temp_v0;

    var_s0 = arg2;
    script_begin();
    script_push(arg3);
    script_push(script_int(arg4));
    script_push(pack_handle(0, arg5));
    script_push(pack_handle(0, arg6));
    temp_v0 = func_001DABD0(arg0, D_005123F0.q, arg1, var_s0);
    script_end();
    return temp_v0;
}
