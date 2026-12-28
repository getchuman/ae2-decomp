#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

void WinCreate(s32, s32, s128, s128);
s32 func_002658E8();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
s32 func_0024B318(s32, s128, s128);
extern s128 D_0051CC20;
extern s128 D_0051CC30;
extern Handle D_0051CC00[];
extern Handle D_0051CC10[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_00265A88(s32 arg0) {
    Handle t;
    HandleBits x, y;
    x.h = D_0051CC00[0];
    y.h = D_0051CC10[0];
    WinCreate((s32) &t, (s32) func_002658E8, x.v, y.v);
    WinSetRegularDrawKick((s32) &t, 0, 0);
    WinSetGroupName((s32) &t, D_0051CC20);
    func_0024B318((s32) &t, D_0051CC30, vec_words(arg0, 0, 0, 0));
}
