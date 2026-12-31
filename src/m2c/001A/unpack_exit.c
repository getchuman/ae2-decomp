#include "common.h"

void heap_free(s32, s32);
extern s32 D_00534748;
extern s32 D_0053479C;

void unpack_exit(void) {
    if (D_00534748 != 0) {
        heap_free(D_00534748, D_0053479C);
        D_00534748 = 0;
    }
}
