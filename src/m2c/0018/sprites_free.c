#include "common.h"

void heap_free(s32, s32);
extern s32 D_005344F0;
extern s32 D_0053479C;

void sprites_free(void) {
    heap_free(D_005344F0, D_0053479C);
}
