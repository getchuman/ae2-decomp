#include "common.h"

s32 _init_signal_r(s32);
extern s32 D_004E4070[];

void _init_signal(void) {
    _init_signal_r(D_004E4070[0]);
}
