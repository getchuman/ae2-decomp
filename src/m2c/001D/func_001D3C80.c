#include "common.h"

s32 func_001D2AD8(s128);
s32 map_find_hulls(s128, f32, s32, s32, s32);

s32 func_001D3C80(s128 arg0, s32 arg1) {
    u8 sp[0x10];
    if (func_001D2AD8(arg0) != 0) {
        return 1;
    }
    return map_find_hulls(arg0, 0.0f, arg1, (s32) sp, 1) != 0;
}
