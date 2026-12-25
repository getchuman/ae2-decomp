#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_001B9B30(s128, f32, f32);
void func_0026E450(void);
void func_0026EBF8(s32);
s128 func_0026FB20(s32);
s32 func_00292220(void);
void func_00296F10(s32, s32);
void func_00297AE0(s32);
s32 func_00298140(void);
void func_00298620(s32);
s32 func_002C3258(s32);
s32 func_002C36E8(void);
s32 func_002C3A98(void);
s32 func_00347EA0(s32, s32);
s32 func_003480D0(s128);
void func_00348910(s32, s128, s128);
s32 func_00348A68(s32);
void func_00348FE8(s32);
extern s128 D_0051EBA0[], D_0051EBB0[], D_004D1F70[];

void func_00296B60(s32 arg0) {
    s32 model;

    if (func_00298140() == 0) {
        return;
    }
    if (func_00292220() == 0) {
        return;
    }
    func_0026E450();
    func_0026EBF8(0);
    M2C_FIELD(arg0, s8 *, 0x323) = 0;
    func_00298620(arg0);
    func_00297AE0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0xA) {
        s32 who = func_002C3258(0);

        if (func_002C36E8() == 0 || func_002C3A98() == 0 || M2C_FIELD(who, s8 *, 0x379) != 0) {
            return;
        }
        if (vec_x(vec_length(vec_sub(func_0026FB20(-1), vec_add(M2C_FIELD(arg0, s128 *, 0x60), vec_only_y(2.9999998f))))) < 5.0f) {
            return;
        }
    }
    if (!(D_003B20A0.unk64 & 0x8001)) {
        u32 time = D_003B20A0.unk44 % 300;
        s32 way;

        if (time - 0x3C < 4) {
            way = 1;
        } else {
            way = time - 0x40 < 0xB ? 2 : 0;
        }
        func_00348910(func_003480D0(D_0051EBA0[0]), D_0051EBB0[0], D_004D1F70[way]);
    }
    model = arg0 + 0x130;
    func_00296F10(arg0, model);
    if (func_00347EA0(M2C_FIELD(arg0, s32 *, 0x174), model) != 0) {
        return;
    }
    if (D_003B20A0.unk7C != 0) {
        func_001B9B30(M2C_FIELD(arg0, s128 *, 0x60), M2C_FIELD(arg0, f32 *, 0x48), 30.0f);
    }
    M2C_FIELD(arg0, s32 *, 0x184) = 0x10;
    *(s64 *) (arg0 + 0x188) = (u32) arg0;
    func_00348A68(model);
    func_00348FE8(model);
}
