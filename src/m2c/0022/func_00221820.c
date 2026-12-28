#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
void WinCreate(s32, s32, s128, s128);
s32 WinProcMemCardSave();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00516700;
extern s128 D_00516710;
extern u16 D_0053531C;
extern Handle D_005166E0[];
extern Handle D_005166F0[];
extern s32 D_00555F40[];

/* The game writes the second half of a handle first. */
typedef union { Handle h; s128 v; } HandleBits;
void func_00221820(void) {
    if (D_0053531C == 0) {
        HandleBits x, y;
        D_0053531C = 1;
        x.h = D_005166E0[0];
        y.h = D_005166F0[0];
        WinCreate((s32) D_00555F40, (s32) WinProcMemCardSave, x.v, y.v);
        WinSetRegularDrawKick((s32) D_00555F40, 0, 0);
        WinSetGroupName((s32) D_00555F40, D_00516700);
    }
    WinPostMsg((s32) D_00555F40, D_00516710, 6, 0);
}
