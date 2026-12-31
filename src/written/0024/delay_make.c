#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "handle.h"

Handle WinCreate(s32, s128, s128);
typedef struct { s64 id, index; } Pair64;
void WinProcDelay(Pair64, s128, s32, s128);
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
s32 WinGetLocalMem(s32);
extern s128 D_0051AA30;
extern Handle D_0051AA10[];
extern Handle D_0051AA20[];

typedef union { s128 v; s32 w[4]; f32 f[4]; } VectorBits;

void delay_make(VectorBits arg0, s128 arg1, s32 arg2, s128 arg3, s32 arg4) {
    Handle t;
    HandleBits x, y;
    s32 o;

    copy_handle(&x, D_0051AA10);
    copy_handle(&y, D_0051AA20);
    t = WinCreate((s32) WinProcDelay, x.v, y.v);
    WinSetRegularDrawKick((s32) &t, 0, 0);
    WinSetGroupName((s32) &t, D_0051AA30);

    o = WinGetLocalMem((s32) &t);
    M2C_FIELD(o, s32 *, 4) = arg4;
    M2C_FIELD(o, VectorBits *, 0x10) = arg0;
    M2C_FIELD(o, s128 *, 0x20) = arg1;
    M2C_FIELD(o, s32 *, 0x30) = arg2;
    M2C_FIELD(o, s128 *, 0x40) = arg3;
}
