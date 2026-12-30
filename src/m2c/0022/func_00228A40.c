#include "common.h"
#include "handle.h"
#include "mmi.h"

extern s32 D_003B211C[];
extern s128 D_005177D0[];
extern s128 D_005177E0[];
Handle WinCreate(s32, s128, s128);
void WinProcPoint(s32);
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
void func_00228838(s32, s128);
void func_00228798(s32, s128);
void func_002285E8(s32, f32);
extern Handle D_005177B0[];
extern Handle D_005177C0[];
void func_00249CB0(s32);

Handle func_00228A40(s128 arg1) {
    Handle h;
    HandleBits x, y;
    if (D_003B211C[0] == 0x77) {
        func_00249CB0(0xC);
    }
    x.h = D_005177B0[0];
    y.h = D_005177C0[0];
    h = WinCreate((s32) WinProcPoint, x.v, y.v);
    WinSetRegularDrawKick((s32) &h, 0, 0);
    WinSetGroupName((s32) &h, D_005177D0[0]);
    func_00228838((s32) &h, arg1);
    func_00228798((s32) &h, D_005177E0[0]);
    func_002285E8((s32) &h, 1.0f);
    func_00249CB0(0xB);
    return h;
}
