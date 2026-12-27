#include "script_stack.h"
#include "vu0.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_00504E70;

s32 func_001D9EA0(s128 from, s128 to, s128 arg, f32 size)
{
    s128 dir = vec_normalize_xz(vec_sub(to, from));
    s32 result;
    union { f32 f; s32 w; } tmp;
    s32 value;
    tmp.f = size;
    value = tmp.w;
    script_begin();
    script_push(to);
    script_push(arg);
    script_push(script_int(value));
    result = func_001DABD0(0, D_00504E70.q, from, dir);
    script_end();
    return result;
}
