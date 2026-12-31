#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_00536524;

void func_001D7870(void) {
    if (D_00536524 != 0) {
        heap_free(D_00536524, D_0053479C);
        D_00536524 = 0;
    }
}
