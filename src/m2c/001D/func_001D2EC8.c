#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_005364E8;

void func_001D2EC8(void) {
    heap_free(D_005364E8, D_0053479C);
    D_005364E8 = 0;
}
