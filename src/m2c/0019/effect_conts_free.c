#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_0053634C;

void effect_conts_free(void) {
    heap_free(D_0053634C, D_0053479C);
}
