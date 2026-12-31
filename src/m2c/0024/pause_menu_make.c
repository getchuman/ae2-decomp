#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

void WinCreate(s32, s32, s128, s128);
s32 WinProcPauseMenu();
void WinSetRegularDrawKick(s32, s32, s128);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00519EC0;
extern u16 D_005355B2;
extern s8 D_005355B0;
extern Handle D_005C2710[];
extern Handle D_00519EA0[];
extern Handle D_00519EB0[];

void pause_menu_make(void) {
    if (D_005355B2 == 0) {
        HandleBits x, y;
        D_005355B2 = 1;
        x.h = D_00519EA0[0];
        y.h = D_00519EB0[0];
        WinCreate((s32) D_005C2710, (s32) WinProcPauseMenu, x.v, y.v);
        WinSetRegularDrawKick((s32) D_005C2710, 0, 0);
    }
    if (D_005355B0 == 0) WinPostMsg((s32) D_005C2710, D_00519EC0, 6, 0);
}
