#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_0053660C;
extern s32 D_00536610;

void func_00207628(void) {
    if (D_0053660C != 0) {
        heap_free(D_0053660C, D_0053479C);
    }
    heap_free(D_00536610, D_0053479C);
}
