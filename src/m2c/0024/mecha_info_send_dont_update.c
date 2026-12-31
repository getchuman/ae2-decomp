#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern M2C_UNK D_0048CC70[];
extern s128 D_0051A200[];

void mecha_info_send_dont_update(void) {
    if (window_exists((s32) (void *)D_0048CC70) == 1) {
        WinPostMsg((s32) (void *)D_0048CC70, D_0051A200[0], 6, 0);
    }
}
