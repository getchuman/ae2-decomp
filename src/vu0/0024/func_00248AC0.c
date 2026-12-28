#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

Handle WinCreate(s32, s128, s128);
s32 WinProcQuery();
s32 WinGetLocalMem(s32);
void WinSetRegularDrawKick(s32, s32, s128);
Handle func_00238348(s128, s128, s128);
s32 func_00249F10(s32);
void func_00238BD8(s32, void *);
void func_002389C0(s32, u16);
void WinSetMargin(s32, s128);
Handle func_0022CC88(s128, s128, s128);
Handle func_0026B108(s32);
s32 func_00224510(s32);
void func_0026B3B8(s32, s128);
void func_0026B578(s32, s128);
s128 func_0020BF90(s128, s128, s128);
void func_0026A560(s32, s128);
void func_0026B508(s32);
void func_0026B630(s32, f32);
Handle func_0026AC68(s32, s32, s32, s32, s32);
void func_0026AA20(s32, s128);
void func_0026A918(s32, s32, s128);
void func_00249108(s32, s32);
extern s128 D_0051A560;
extern s128 D_0051A570;
extern s128 D_0051A580;
extern s128 D_0051A590;
extern s128 D_0051A5A0;
extern s8 D_0051A5B0[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
Handle func_00248AC0(s128 arg1) {
    Handle t = WinCreate((s32) WinProcQuery, vec_set(0.5f, 0.5f, 0.0f, 0.0f), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    s32 o = WinGetLocalMem((s32) &t);
    s32 i;
    VU a, b;
    WinSetRegularDrawKick((s32) &t, 0, 0);
    M2C_FIELD(o, s32 *, 0) = 0;
    M2C_FIELD(o, s16 *, 0x1B0) = 0;
    M2C_FIELD(o, s32 *, 0xA0) = 0;
    for (i = 0; i < 8; i++) ((s128 *) (o + 0x130))[i] = D_0051A560;
    a.f[0] = 0.10000003f;
    a.f[1] = 0.30000001192092896f;
    b.f[0] = 0.7999999523162842f;
    b.f[1] = 0.3999999761581421f;
    M2C_FIELD(o, Handle *, 0x30) = func_00238348(arg1, a.v, b.v);
    func_00249F10(o + 0x30);
    func_00238BD8(o + 0x30, &t);
    func_002389C0(o + 0x30, 1);
    WinSetMargin(o + 0x30, vec_set(0.06999999284744263f, 0.1f, 0.06999999284744263f, 0.0f));
    M2C_FIELD(o, Handle *, 0x20) = func_0022CC88(D_0051A570, D_0051A580, vec_set(1.1999999284744263f, 1.1999999284744263f, 0.0f, 0.0f));
    M2C_FIELD(o, Handle *, 0x40) = func_0026B108(func_00224510(0x4D));
    func_0026B3B8(o + 0x40, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    func_0026B578(o + 0x40, func_0020BF90(M2C_FIELD(o, s128 *, 0x4E0), D_0051A590, vec_set(1.6999999284744263f, 1.6999999284744263f, 0.0f, 0.0f)));
    func_0026A560(o + 0x40, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B508(o + 0x40);
    func_0026B630(o + 0x40, 20.0f);
    M2C_FIELD(o, Handle *, 0x50) = func_0026B108(func_00224510(0x4E));
    func_0026B3B8(o + 0x50, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    func_0026B578(o + 0x50, func_0020BF90(M2C_FIELD(o, s128 *, 0x4E0), D_0051A5A0, vec_set(1.6999999284744263f, 1.6999999284744263f, 0.0f, 0.0f)));
    func_0026A560(o + 0x50, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B508(o + 0x50);
    func_0026B630(o + 0x50, 20.0f);
    M2C_FIELD(o, Handle *, 0x70) = func_0026AC68((s32) D_0051A5B0, 0x60, 0, 0x60, 0x60);
    func_0026B3B8(o + 0x70, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    func_0026A560(o + 0x70, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026AA20(o + 0x70, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026B508(o + 0x70);
    func_0026B630(o + 0x70, 20.0f);
    func_0026A918(o + 0x70, 2, vec_set(4.0f, 4.0f, 0.0f, 0.0f));
    M2C_FIELD(o, s32 *, 0x60) = 0;
    func_00249108((s32) &t, 0);
    return t;
}
