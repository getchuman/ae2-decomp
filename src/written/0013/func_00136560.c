#include "common.h"

void func_00198068(s32);
void func_00198078(u32);
f64 lua_tonumber(s32, s32);

s32 func_00136560(s32 state)
{
    /* Matching device: the word load follows three byte stores on the stack.
     * The original leaves the high byte unspecified. */
    union { volatile u32 word; u8 bytes[4]; } color;

    func_00198068((s32)lua_tonumber(state, 4));
    color.bytes[0] = (u32)lua_tonumber(state, 1);
    color.bytes[1] = (u32)lua_tonumber(state, 2);
    color.bytes[2] = (u32)lua_tonumber(state, 3);
    func_00198078(color.word);
    return 0;
}
