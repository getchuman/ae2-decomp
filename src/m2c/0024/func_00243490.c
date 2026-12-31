#include "common.h"

s32 window_is_none(s128);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00519EE0[];
extern s128 D_005C2710[];

void func_00243490(void) {
    if (window_is_none(D_005C2710[0]) == 0) {
        WinPostMsg((s32) (void *)D_005C2710, D_00519EE0[0], 6, 0);
    }
}
