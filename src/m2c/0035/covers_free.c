#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_00535F68;
extern s32 D_00535F6C;

void covers_free(void) {
    if (D_00535F6C != 0) {
        heap_free(D_00535F6C, D_0053479C);
        D_00535F6C = 0;
    }
    D_00535F68 = 0;
}
