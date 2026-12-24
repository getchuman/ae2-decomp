#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

void func_0024CB90(s32, s32, s128, s128);
s32 func_002632B0();
void func_0024C158(s32, s32, s128);
void func_0024C020(s32, s128);
extern s128 D_0051C580;
extern Handle D_0051C560[];
extern Handle D_0051C570[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_00263480(void) {
    Handle t;
    HandleBits x, y;
    x.h = D_0051C560[0];
    y.h = D_0051C570[0];
    func_0024CB90((s32) &t, (s32) func_002632B0, x.v, y.v);
    func_0024C158((s32) &t, 0, 0);
    func_0024C020((s32) &t, D_0051C580);
}
