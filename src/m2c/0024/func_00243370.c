#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

void func_0024CB90(s32, s32, s128, s128);
s32 func_00242FB8();
void func_0024C158(s32, s32, s128);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_00519EC0;
extern u16 D_005355B2;
extern s8 D_005355B0;
extern Handle D_005C2710[];
extern Handle D_00519EA0[];
extern Handle D_00519EB0[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_00243370(void) {
    if (D_005355B2 == 0) {
        HandleBits x, y;
        D_005355B2 = 1;
        x.h = D_00519EA0[0];
        y.h = D_00519EB0[0];
        func_0024CB90((s32) D_005C2710, (s32) func_00242FB8, x.v, y.v);
        func_0024C158((s32) D_005C2710, 0, 0);
    }
    if (D_005355B0 == 0) func_0024B240((s32) D_005C2710, D_00519EC0, 6, 0);
}
