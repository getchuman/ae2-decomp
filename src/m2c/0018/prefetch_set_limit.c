#include "common.h"

void prefetch_clear(void);
extern s32 D_0053632C;

void prefetch_set_limit(s32 arg0) {
    prefetch_clear();
    D_0053632C = arg0;
}
