#include "common.h"

void func_00243368(s32);
s32 window_is_none(s128);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00519ED0[];
extern s128 D_005C2710[];

void pause_menu_send_close(void) {
    if (window_is_none(D_005C2710[0]) == 0) {
        func_00243368(0);
        WinPostMsg((s32) (void *)D_005C2710, D_00519ED0[0], 6, 0);
    }
}
