#include "common.h"

void heap_free(s32, s32);
extern s32 D_0053479C;
extern s32 D_00536568;

void monkey_profiles_free(void) {
    heap_free(D_00536568, D_0053479C);
}
