#include "common.h"
#include "m2c_macros.h"

s32 window_exists(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00518170[];
extern s128 D_00518180[];
extern M2C_UNK D_005C25C0[];

void saru_radar_send_set_face(s128 arg0, s128 arg1) {
    if (window_exists((s32) (void *)D_005C25C0) != 0) {
        WinPostMsg((s32) (void *)D_005C25C0, D_00518170[0], 6, arg0);
        WinPostMsg((s32) (void *)D_005C25C0, D_00518180[0], 6, arg1);
    }
}
