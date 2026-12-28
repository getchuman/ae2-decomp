#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
void WinCreate(s32, s32, s128, s128);
s32 WinProcMemCardLoad();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00514510;
extern s128 D_00514520;
extern u16 D_005352CE;
extern Handle D_005144F0[];
extern Handle D_00514500[];
extern s32 D_00555700[];

/* The game writes the second half of a handle first. */
typedef union { Handle h; s128 v; } HandleBits;
void func_002173C0(void) {
    if (D_005352CE == 0) {
        HandleBits x, y;
        D_005352CE = 1;
        x.h = D_005144F0[0];
        y.h = D_00514500[0];
        WinCreate((s32) D_00555700, (s32) WinProcMemCardLoad, x.v, y.v);
        WinSetRegularDrawKick((s32) D_00555700, 0, 0);
        WinSetGroupName((s32) D_00555700, D_00514510);
    }
    WinPostMsg((s32) D_00555700, D_00514520, 6, 0);
}
