#include "script_stack.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_004F4120;
extern ScriptValue D_004F4130;

typedef struct { f32 width, height, depth; s128 value; } Params;

s32 func_0016A0A0(s128 pos, s128 dir, s128 value, f32 radius, f32 height, f32 depth) {
    Params params;
    s32 result;

    params.width = radius + radius;
    params.height = height;
    params.depth = depth;
    params.value = value;
    script_begin();
    script_push(script_int((s32)&params));
    result = func_001DABD0(D_004F4120.q, D_004F4130.q, pos, dir);
    script_end();
    return result;
}
