#include "common.h"

s32 heap_alloc(s32, s32, s32);
s32 memset(s32, s32, s32);
extern s32 D_00534618;

s32 menu_alloc(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = heap_alloc(arg0, arg1, D_00534618);
    memset(temp_v0, 0, arg0);
    return temp_v0;
}
