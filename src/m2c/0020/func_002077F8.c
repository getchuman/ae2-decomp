#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_00536618;
extern s32 D_00536620;

void func_002077F8(void) {
    heap_free(D_00536620, D_0053479C);
    heap_free(D_00536618, D_0053479C);
}
