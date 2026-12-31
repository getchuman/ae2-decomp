#include "common.h"

void _cleanup_r(s32);
extern s32 D_004E4070[];

void _cleanup(void) {
    _cleanup_r(D_004E4070[0]);
}
