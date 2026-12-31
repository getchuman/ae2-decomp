#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_00536428;
extern s32 D_00536430;

void tables_exit(void) {
    heap_free(D_00536428, D_0053479C);
    heap_free(D_00536430, D_0053479C);
}
