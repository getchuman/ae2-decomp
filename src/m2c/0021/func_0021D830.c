#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

void func_0024CB90(s32, s32, s128, s128);
s32 func_0021D2B8();
void func_0024C158(s32, s32, s128);
void func_0024C020(s32, s128);
extern s128 D_00515800;
extern u16 D_005352F6;
extern Handle D_005157E0[];
extern Handle D_005157F0[];
extern Handle D_00555710[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_0021D830(void) {
    if (D_005352F6 == 0) {
        HandleBits x, y;

        x.h = D_005157E0[0];
        y.h = D_005157F0[0];

        func_0024CB90((s32) D_00555710, (s32) func_0021D2B8, x.v, y.v);
        func_0024C158((s32) D_00555710, 0, 0);
        func_0024C020((s32) D_00555710, D_00515800);
        D_005352F6 = 1;
    }
}
