#include "common.h"

s32 __sigtramp_r(s32, s32);
extern s32 D_004E4070[];

void __sigtramp(s32 arg0) {
    __sigtramp_r(D_004E4070[0], arg0);
}
