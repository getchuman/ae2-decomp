#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "handle.h"

Handle func_0024CB90(s32, s128, s128);
typedef struct { s64 id, index; } Pair64;
void func_0024B408(Pair64, s128, s32, s128);
void func_0024C158(s32, s32, s128);
void func_0024C020(s32, s128);
s32 func_0024B0B8(s32);
extern s128 D_0051AA30;
extern Handle D_0051AA10[];
extern Handle D_0051AA20[];
typedef union { Handle h; s128 v; } HandleBits;

typedef union { s128 v; s32 w[4]; f32 f[4]; } VectorBits;

void func_0024B578(VectorBits arg0, s128 arg1, s32 arg2, s128 arg3, s32 arg4) {
    Handle t;
    HandleBits x, y;
    s32 o;

    copy_handle(&x, D_0051AA10);
    copy_handle(&y, D_0051AA20);
    t = func_0024CB90((s32) func_0024B408, x.v, y.v);
    func_0024C158((s32) &t, 0, 0);
    func_0024C020((s32) &t, D_0051AA30);

    o = func_0024B0B8((s32) &t);
    M2C_FIELD(o, s32 *, 4) = arg4;
    M2C_FIELD(o, VectorBits *, 0x10) = arg0;
    M2C_FIELD(o, s128 *, 0x20) = arg1;
    M2C_FIELD(o, s32 *, 0x30) = arg2;
    M2C_FIELD(o, s128 *, 0x40) = arg3;
}
