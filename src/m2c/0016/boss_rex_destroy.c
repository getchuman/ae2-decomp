#include "common.h"

void heap_free(s32, s32);
s32 object_work(s32, s32);
extern s32 D_0053479C;

s128 boss_rex_destroy(s32 arg0) {
    heap_free(*(s32 *)object_work(arg0, 0), D_0053479C);
    return 0;
}
