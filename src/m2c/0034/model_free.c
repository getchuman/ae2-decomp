#include "common.h"

void heap_free(s32, s32);
extern s32 D_00535EFC;

void model_free(s32 arg0) {
    heap_free(arg0, D_00535EFC);
}
