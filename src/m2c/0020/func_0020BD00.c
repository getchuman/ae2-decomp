#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

void WinCreate(s32, s32, s128, s128);
s32 WinProcDvt();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
extern s128 D_005132D0;
extern u16 D_00535238;
extern Handle D_005132B0[];
extern Handle D_005132C0[];
extern Handle D_003EDB20[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_0020BD00(void) {
    if (D_00535238 == 0) {
        Handle t;
        HandleBits x, y;
        Handle *p;
        s32 one;
        x.h = D_005132B0[0];
    y.h = D_005132C0[0];
    one = 1;
    D_00535238 = one;
    p = D_003EDB20;
        WinCreate((s32) &t, (s32) WinProcDvt, x.v, y.v);
        copy_handle(p, &t);
        WinSetRegularDrawKick((s32) &t, 0, 0);
        WinSetGroupName((s32) &t, D_005132D0);
    }
}
