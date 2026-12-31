#include "common.h"

s32 map_hit_line(s128, s128, s32, s32, s32, s32);

s32 map_blocks_line(s128 arg0, s128 arg1) {
    u8 sp[0x20];

    return map_hit_line(arg0, arg1, (s32) sp, (s32) (sp + 0x10), 7, 0) != 0;
}
