#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00519A60[];
extern M2C_UNK D_005C2700[];

void option_is_open(void) {
    if (window_exists((s32) (void *)D_005C2700) == 1) {
        WinPostMsg((s32) (void *)D_005C2700, D_00519A60[0], 6, 0);
    }
}
