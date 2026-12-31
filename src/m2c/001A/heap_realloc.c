#include "common.h"

s32 heap_alloc(s32, s32, s32);
void heap_free(s32, s32);
s32 heap_block_size(s32, s32);
s32 memcpy(s32, s32, s32);

s32 heap_realloc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0_2;
    s32 var_v0;
    u32 temp_v0;
    if (arg0 == 0) {
        return heap_alloc(arg1, arg2, arg3);
    }
    if (arg1 == 0) {
        heap_free(arg0, arg3);
        return 0;
    }
    temp_v0 = heap_block_size(arg0, arg3);
    if (temp_v0 >= (u32) arg1) {
        return arg0;
    }
    temp_v0_2 = heap_alloc(arg1, arg2, arg3);
    memcpy(temp_v0_2, arg0, (s32) temp_v0);
    heap_free(arg0, arg3);
    return temp_v0_2;
}
