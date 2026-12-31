#include "common.h"

s32 heap_alloc(s32, s32, s32);
extern s32 D_00535EFC;

s32 model_alloc(s32 arg0, s32 arg1) {
    return heap_alloc(arg0, arg1, D_00535EFC);
}
