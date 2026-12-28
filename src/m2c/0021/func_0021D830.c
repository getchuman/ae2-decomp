#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

void WinCreate(s32, s32, s128, s128);
s32 WinProcMemCardMenu();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
extern s128 D_00515800;
extern u16 D_005352F6;
extern Handle D_005157E0[];
extern Handle D_005157F0[];
extern Handle D_00555710[];

void func_0021D830(void) {
    if (D_005352F6 == 0) {
        HandleBits x, y;

        x.h = D_005157E0[0];
        y.h = D_005157F0[0];

        WinCreate((s32) D_00555710, (s32) WinProcMemCardMenu, x.v, y.v);
        WinSetRegularDrawKick((s32) D_00555710, 0, 0);
        WinSetGroupName((s32) D_00555710, D_00515800);
        D_005352F6 = 1;
    }
}
