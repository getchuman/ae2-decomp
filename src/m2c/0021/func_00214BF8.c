#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

void func_002153C8(s32, s32);
s32 func_00222010(s32);
void func_00222458(s32, s32);
void func_002225C0(s32, s32);
void func_002228B8(s32, f32);
f32 func_002232C0(void);
s32 func_002284D0(s32);
void func_00228798(s32, s128);
HandleWide func_00228A40(s128);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
s32 func_00392EC4(s32, s32, s32);
extern s128 D_003EE3D0;
extern s128 D_00513FB0;
extern s128 D_00513FC0;

void func_00214BF8(s32 arg0, s32 arg1, s128 arg2, s32 arg3) {
    HandleWide h;
    f32 r[4];
    s32 p;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    h = func_00228A40(arg2);
    { s64 a = h.id, b = h.index; M2C_FIELD(arg0, HandleWide *, 0x10).id = a; M2C_FIELD(arg0, HandleWide *, 0x10).index = b; }
    func_00228798(arg0 + 0x10, D_00513FB0);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
    M2C_FIELD(arg0, s128 *, 0x30) = arg2;
    func_002153C8(arg0, 0x123);
    M2C_FIELD(arg0, s32 *, 0x40) = func_002284D0(arg0 + 0x10);
    p = func_00222010(M2C_FIELD(arg0, s32 *, 0x40));
    func_002225C0(M2C_FIELD(arg0, s32 *, 0x40), 1);
    func_00392EC4((s32) r, 0, 0x10);
    r[0] = 1.5707963f;
    func_00222458(M2C_FIELD(arg0, s32 *, 0x40), (s32) r);
    M2C_FIELD(p, s32 *, 0x44) = func_003480D0(D_00513FC0);
    M2C_FIELD(p, s32 *, 0x40) = func_00342F38(D_003EE3D0);
    func_002228B8(M2C_FIELD(arg0, s32 *, 0x40), func_002232C0() * 0.2f + 1.0f);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
}
