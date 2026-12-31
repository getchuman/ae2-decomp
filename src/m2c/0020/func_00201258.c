#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_005365E8;
extern s32 D_005365F0;
extern s32 D_005365F8;
extern s32 D_00536600;

void func_00201258(void) {
    heap_free(D_005365E8, D_0053479C);
    heap_free(D_005365F0, D_0053479C);
    heap_free(D_005365F8, D_0053479C);
    heap_free(D_00536600, D_0053479C);
}
