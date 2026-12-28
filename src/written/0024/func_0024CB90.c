#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
#include "any_field.h"

void func_0024A138(s32);
Handle func_0024A738(void);
s32 func_00249FA0(Handle *, s32, s32, s32);
void func_00221A20(s32, s32);
s32 func_0034BE98(s32);
void func_0024BCD0(Handle *, s32);
s32 func_0024B670(s32, s128, s32, s128);
void func_0024BD50(Handle *, s32);
void func_0024BE08(Handle *, s128);
void func_0024C1D0(Handle *, s128);
void func_0024C240(Handle *, s128);
void func_0024C710(Handle *, s128);
void func_0024C828(Handle *, s128);
s128 func_00228CB8(s32, s32);
s32 func_0024C4B0(Handle *, s32);
void func_0024C778(Handle *, f32);
void func_0024C020(Handle *, s128);
void func_0024C158(Handle *, s32, s128);
void func_0024B240(Handle *, s128, s32, s128);
void func_0024C1C0(Handle *, s32);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051AC40[];
extern M2C_UNK D_0051AC50[];
extern M2C_UNK D_0051AC60[];
extern M2C_UNK D_0051AC70[];
extern M2C_UNK D_0051AC80[];
extern M2C_UNK D_0051AC90[];
extern M2C_UNK D_0051ACA0[];
extern M2C_UNK D_0051ACB0[];

Handle func_0024CB90(s32 arg0, s128 arg1, s128 arg2) {
    Handle h;
    s32 p;
    s128 v;
    func_0024A138((s32) (&h));
    h = func_0024A738();
    p = func_00249FA0(&h, (s32) ((void *) D_005355F0), 0x7AD, (s32) ((void *) D_0051AC40));
    func_00221A20(p, 0x180);
    M2C_FIELD(p, s16 *, 0x170) = 0;
    M2C_FIELD(p, VecUnion *, 0x10).v = M2C_FIELD((void *) D_0051AC50, s128 *, 0);
    M2C_FIELD(p, VecUnion *, 0x20).v = M2C_FIELD((void *) D_0051AC60, s128 *, 0);
    M2C_FIELD(p, AnyField *, 0x44).w = 0;
    M2C_FIELD(p, Handle *, 0x30) = h;
    M2C_FIELD(p, s8 *, 0x13C) = 0;
    M2C_FIELD(p, AnyField *, 0x40).w = 0;
    M2C_FIELD(p, VecUnion *, 0x160).v = M2C_FIELD((void *) D_0051AC70, AnyField *, 0).v;
    M2C_FIELD(p, s32 *, 0x138) = func_0034BE98((s32) ((void *) D_0051AC80));
    func_0024A138(p + 0x50);
    if (arg0 == 0) {
        func_0024BCD0(&h, (s32) func_0024B670);
    } else {
        func_0024BCD0(&h, arg0);
    }
    func_0024BD50(&h, 0);
    func_0024BE08(&h, M2C_FIELD((void *) D_0051AC90, s128 *, 0));
    func_0024C1D0(&h, arg1);
    func_0024C240(&h, arg2);
    M2C_FIELD(p, VecUnion *, 0xB0).v = (M2C_FIELD(p, VecUnion *, 0xD0).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    M2C_FIELD(p, VecUnion *, 0xC0).v = vec_scale(M2C_FIELD(p, VecUnion *, 0xA0).v, 0.7f);
    func_0024C710(&h, vec_set(0.03f, 0.03f, 0.0f, 0.0f));
    v = vec_set(0.04f, 0.035f, 0.0f, 0.0f);
    func_0024C828(&h, vec_add(v, func_00228CB8(0, 6)));
    func_0024C4B0(&h, 0x32);
    func_0024C778(&h, 0.0f);
    func_0024C020(&h, M2C_FIELD((void *) D_0051ACA0, s128 *, 0));
    func_0024C158(&h, 1, 0);
    func_0024B240(&h, M2C_FIELD((void *) D_0051ACB0, s128 *, 0), 3, 0);
    func_0024C1C0(&h, 0);
    M2C_FIELD(p, f32 *, 0x134) = 0.5f;
    M2C_FIELD(p, s8 *, 0x13F) = 2;
    M2C_FIELD(p, f32 *, 0x130) = 1.0f;
    M2C_FIELD(p, VecUnion *, 0x100).v = vec_set(0.0f, 0.0f, 0.0f, 128.0f);
    func_0024A138(p + 0x150);
    return h;
}
