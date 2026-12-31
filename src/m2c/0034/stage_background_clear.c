#include "common.h"

extern s32 D_00536724;
extern s32 D_00536728;
extern s128 D_005E7D80[];

void stage_background_clear(void) {
    D_00536724 = 0;
    D_00536728 = 0;
    D_005E7D80[0] = 0;
}
