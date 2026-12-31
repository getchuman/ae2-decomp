#include "common.h"

s16 prefetch_clear(void);
extern s32 D_00536328;

void prefetch_set_count(s32 arg0) {
    arg0 = (arg0 >= 2) ? 1 : arg0;
    prefetch_clear();
    D_00536328 = arg0;
}
