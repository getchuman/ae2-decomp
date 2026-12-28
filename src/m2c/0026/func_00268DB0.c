#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

void func_00246628(s32);
void func_002466B0(void);
void func_00350968(s32);
void func_00192BD8(s128);
void func_001B58B0(s32);
void WinCreate(s32, s32, s128, s128);
s32 WinProcGameOver();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
extern s128 D_0051D280;
extern s128 D_0051D290;
extern s128 D_0051D2C0;
extern Handle D_0051D2A0[];
extern Handle D_0051D2B0[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
void func_00268DB0(void) {
    Handle t;
    HandleBits x, y;
    func_00246628(0);
    func_002466B0();
    func_00350968(0x10000000);
    func_00192BD8(D_0051D280);
    func_001B58B0(0x8006E);
    func_00192BD8(D_0051D290);
    x.h = D_0051D2A0[0];
    y.h = D_0051D2B0[0];
    WinCreate((s32) &t, (s32) WinProcGameOver, x.v, y.v);
    WinSetRegularDrawKick((s32) &t, 0, 0);
    WinSetGroupName((s32) &t, D_0051D2C0);
}
