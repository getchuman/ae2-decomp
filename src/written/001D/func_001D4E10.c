#include "mmi.h"

s32 func_001B7E98(s128);
s32 func_001B7A08(s32, s32, s32);

s32 func_001D4E10(s128 name, f32 volume)
{
    f32 scaled = volume * 4095.0f;
    s32 id = vec_is_zero(name) ? -1 : func_001B7E98(name);

    return func_001B7A08(id, (s32)scaled, (s32)scaled);
}
