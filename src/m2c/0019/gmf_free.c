#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_005363A8;

void gmf_free(void) {
    heap_free(D_005363A8, D_0053479C);
}
