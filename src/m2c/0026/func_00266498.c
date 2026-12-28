#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

void WinCreate(s32, s32, s128, s128);
s32 WinProcMemSeq_m_staff_roll();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
extern s128 D_0051CF20;
extern Handle D_0051CF00[];
extern Handle D_0051CF10[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_00266498(void) {
    Handle t;
    HandleBits x, y;
    x.h = D_0051CF00[0];
    y.h = D_0051CF10[0];
    WinCreate((s32) &t, (s32) WinProcMemSeq_m_staff_roll, x.v, y.v);
    WinSetRegularDrawKick((s32) &t, 0, 0);
    WinSetGroupName((s32) &t, D_0051CF20);
}
