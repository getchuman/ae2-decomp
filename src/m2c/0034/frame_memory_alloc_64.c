#include "common.h"

s32 frame_memory_begin(void);
void frame_memory_end(s32);

s32 frame_memory_alloc_64(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0 + 0xF;
    var_s0 = var_s0 >> 4;
    var_s1 = frame_memory_begin() + 0x3F;
    var_s1 &= ~0x3F;
    var_s0 *= 0x10;
    frame_memory_end(var_s1 + var_s0);
    return var_s1;
}
