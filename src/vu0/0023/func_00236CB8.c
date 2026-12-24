#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_00223810(s32);
void func_00235D00(s32);
void func_00236858(s32);
void func_00236B48(s32);
void func_00236C40(s32);
void func_00236C48(s32, s128);
void func_00236CB0(s32);
void func_00237198(s32);
void func_00239458(s32);
s32 func_0024B240(s32, s128, s32, s128);
s128 func_0024C678(s32);
extern s32 D_003B2104[];
extern s128 D_00518F90[], D_00518FA0[];

void func_00236CB8(s32 arg0) {
    s32 item;
    s32 kind;
    VecUnion at;

    if (!(D_003B2104[0] & 0x8000)) {
        M2C_FIELD(arg0, s32 *, 0x4C) += 1;
        M2C_FIELD(arg0, f32 *, 0x50) += 1.0f;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) < 10) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x9C) = M2C_FIELD(arg0, f32 *, 0x9C) + (M2C_FIELD(arg0, f32 *, 0xA0) - M2C_FIELD(arg0, f32 *, 0x9C)) * 0.022500024f;
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 10 && *(u16 *) (arg0 + 0x82) == 0) {
        func_00236C48(arg0, M2C_FIELD(arg0, s128 *, 0x30));
    }
    item = arg0 + 0x10;
    at.v = func_0024C678(item);
    func_00236858(arg0);
    func_00236B48(arg0);
    func_00236C40(arg0);
    func_00237198(arg0);
    kind = *(u16 *) (arg0 + 0x112);
    if (kind == 1 && M2C_FIELD(func_00223810(0), s32 *, 0x60) == kind) {
        func_0024B240(item, D_00518F90[0], 5, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x114) != 0 && M2C_FIELD(arg0, s32 *, 0x114) < M2C_FIELD(arg0, s32 *, 0x4C)) {
        func_0024B240(item, D_00518FA0[0], 5, 0);
    }
    func_00235D00(arg0);
    func_00239458(arg0);
    func_00236CB0(arg0);
}
