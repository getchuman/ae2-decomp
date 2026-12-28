#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

Handle WinCreate(s32, s128, s128);
s32 WinProcOption();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_00519A40;
extern s128 D_00519A50;
extern u16 D_00535576;
extern Handle D_00519A20[];
extern Handle D_00519A30[];
extern Handle D_005C2700[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_0023E700(s32 arg0) {
    if (D_00535576 == 0) {
        Handle t;
        Handle *p = D_005C2700;
        HandleBits x, y;

        x.h = D_00519A20[0];
        y.h = D_00519A30[0];

        t = WinCreate((s32) WinProcOption, x.v, y.v);
        copy_handle(p, &t);

        WinSetRegularDrawKick((s32) &t, 0, 0);
        WinSetGroupName((s32) &t, D_00519A40);
        D_00535576 = 1;
    }
    WinPostMsg((s32) D_005C2700, D_00519A50, 6, vec_words(arg0, 0, 0, 0));
}
