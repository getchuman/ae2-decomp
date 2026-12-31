#include "common.h"

void heap_free(s32, s32);
extern s32 D_00534618;
extern s32 D_00535A28;

void func_002E1750(void) {
    if (D_00535A28 != 0) {
        heap_free(D_00535A28, D_00534618);
    }
}
