#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_00536358;

void sound_sources_free(void) {
    heap_free(D_00536358, D_0053479C);
    D_00536358 = 0;
}
