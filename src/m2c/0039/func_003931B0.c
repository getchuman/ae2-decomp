#include "common.h"

s32 _puts_r(s32, s32);
extern s32 D_004E4070[];

void puts(s32 arg0) {
    _puts_r(D_004E4070[0], arg0);
}
