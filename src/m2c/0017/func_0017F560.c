#include "common.h"

s32 map_find_hulls(s128, f32, s32, s32, s32);

s32 func_0017F560(s128 arg0) {
    u8 sp[0x100];
    return map_find_hulls(arg0, 1.0f, 0x80, (s32) sp, 0x20);
}
