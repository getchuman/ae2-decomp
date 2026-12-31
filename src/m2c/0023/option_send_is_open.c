#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00519A10[];
extern M2C_UNK D_005C2700[];

s32 option_send_is_open(void) {
    if (window_exists((s32) (void *)D_005C2700) == 0) {
        return 1;
    }
    return WinPostMsg((s32) (void *)D_005C2700, D_00519A10[0], 6, 0);
}
