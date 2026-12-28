#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

Handle func_0024A150(void);
s32 func_00249F10(s32);
void WinCreate(s32, s32, s128, s128);
s32 WinProcBrokenBis();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
s32 WinGetLocalMem(s32);
extern s128 D_00519F90;
extern u32 D_003B20E4[];
extern u32 D_005355C8;
extern Handle D_00519F70[];
extern Handle D_00519F80[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
typedef struct { s32 k; s32 a_[2]; s64 h[2]; } State0;
typedef struct { s32 k0; s32 a; s32 p[2]; s64 h[2]; s32 p2[4]; s16 f; } St;
Handle func_00244D30(s32 arg1, Handle a, s32 arg3) {
    Handle h = func_0024A150();
    HandleBits x, y;
    s32 f = 0;
    s32 n;
    func_00249F10((s32) &a);
    if ((u32) (D_003B20E4[0] - D_005355C8) >= 0x1E || arg1 == 2) {
        D_005355C8 = D_003B20E4[0];
        f = 1;
    }
    if (arg3 == 0) f = 0;
    x.h = D_00519F70[0];
    y.h = D_00519F80[0];
    WinCreate((s32) &h, (s32) WinProcBrokenBis, x.v, y.v);
    WinSetRegularDrawKick((s32) &h, 0, 0);
    WinSetGroupName((s32) &h, D_00519F90);
    n = WinGetLocalMem((s32) &h);
    M2C_FIELD(n, s32 *, 4) = arg1;
    M2C_FIELD(n, s16 *, 0x30) = f;
    M2C_FIELD(n, Handle *, 0x10) = a;
    return h;
}
