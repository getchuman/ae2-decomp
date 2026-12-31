#include "pack_handle.h"
#include "vu0.h"
#include "game.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_00512450;

s32 func_001F9FD0(s128 arg0, s128 from, s128 to, s128 data, s32 param, s64 mask) {
    s32 result;

    D_003B2140[0]->saved[D_003B2140[0]->depth++] = D_003B2140[0]->top;
    D_003B2140[0]->stack[D_003B2140[0]->top++] = to;
    D_003B2140[0]->stack[D_003B2140[0]->top++] = data;
    D_003B2140[0]->stack[D_003B2140[0]->top++] = script_int(param);
    D_003B2140[0]->stack[D_003B2140[0]->top++] = pack_handle(0, mask);
    result = func_001DABD0(arg0, D_00512450.q, from, vec_normalize(vec_sub(to, from)));
    D_003B2140[0]->top = D_003B2140[0]->saved[--D_003B2140[0]->depth];
    return result;
}
