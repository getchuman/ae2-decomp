#include "pack_handle.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
s32 func_001DABD0(s128, s128, s128, s128);

extern ScriptValue D_00512420;

s32 func_001F8B50(s128 arg0, s128 arg1, s128 arg2, s128 arg3, s32 arg4, s32 arg5, s64 arg6) {
    s128 saved = arg2;
    s32 temp_v0;
    script_begin();
    script_push(arg3);
    script_push(script_int(arg4));
    script_push(script_int(arg5));
    script_push(pack_handle(0, arg6));
    temp_v0 = func_001DABD0(arg0, D_00512420.q, arg1, saved);
    script_end();
    return temp_v0;
}
