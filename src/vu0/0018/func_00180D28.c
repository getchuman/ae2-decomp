#include "common.h"
#include "script_stack.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_004F6FC0;
extern ScriptValue D_004F6FD0;
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_00180D28(s128 arg0, s128 arg1, s128 arg2, s128 arg3) {
    s32 result;

    script_begin();
    script_push(arg0);
    script_push(arg3);
    result = func_001DABD0(D_004F6FC0.q, D_004F6FD0.q, arg1, arg2);
    script_end();
    return result;
}
