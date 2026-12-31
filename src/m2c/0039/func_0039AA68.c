#include "common.h"

s32 _setlocale_r(s32, s32, s32);
extern s32 D_004E4070[];

void func_0039AA68(s32 arg0, s32 arg1) {
    _setlocale_r(D_004E4070[0], arg0, arg1);
}
