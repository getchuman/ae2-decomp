#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_005365C8;
extern s32 D_005365D0;
extern s32 D_005365DC;

void func_00200048(void) {
    heap_free(D_005365C8, D_0053479C);
    heap_free(D_005365D0, D_0053479C);
    heap_free(D_005365DC, D_0053479C);
}
