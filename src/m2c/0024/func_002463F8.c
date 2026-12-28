#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

void WinCreate(s32, s32, s128, s128);
s32 WinProcMechaInfo();
void WinSetRegularDrawKick(s32, s32, s128);
s32 WinPostMsg(s32, s128, s32, s128);
void func_00246578(void);
extern s128 D_0051A1A0;
extern u16 D_005355CC;
extern Handle D_0048CC70[];
extern Handle D_0051A180[];
extern Handle D_0051A190[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_002463F8(void) {
    if (D_005355CC == 0) {
        HandleBits x, y;
        D_005355CC = 1;
        x.h = D_0051A180[0];
        y.h = D_0051A190[0];
        WinCreate((s32) D_0048CC70, (s32) WinProcMechaInfo, x.v, y.v);
        WinSetRegularDrawKick((s32) D_0048CC70, 0, 0);
    }
    WinPostMsg((s32) D_0048CC70, D_0051A1A0, 6, 0);
    func_00246578();
}
