#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_005365E4;

void path_points_free(void) {
    heap_free(D_005365E4, D_0053479C);
}
