#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_00536398;
extern s32 D_005363A0;

void func_0019F000(void) {
    heap_free(D_005363A0, D_0053479C);
    heap_free(D_00536398, D_0053479C);
}
