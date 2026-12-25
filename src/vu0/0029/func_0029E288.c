#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_0026FAD0(void);
s128 func_0026FB20(s32);
s32 func_002711C0(void);
void func_0029C0A8(s32);
void func_0029E0F0(s32);
s32 func_002A32A8(void);
void func_002A35C8(s32);
void func_002AC180(s32);
void func_002B3B38(s32);
s32 func_002C36E8(void);
s32 func_00347EA0(s32, s32);
s32 func_00348A68(s32);
void func_00348FE8(s32);
extern s32 D_003E0664[];

void func_0029E288(s32 arg0) {
    s32 on, model;

    if (func_002A32A8() != 0 && func_002711C0() != 0) {
        func_002A35C8(arg0);
    }
    func_002AC180(arg0);
    func_0029C0A8(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x370) == 0) {
        return;
    }
    if (func_002711C0() == 0) {
        s128 at = func_0026FB20(-1);
        f32 y = M2C_FIELD(arg0, f32 *, 0x8A4) + 9.749999f;
        s128 way = vec_sub(at, vec_with_y(M2C_FIELD(arg0, s128 *, 0x8A0), y));
        f32 flat = vec_x(vec_length(vec_with_y(way, 0.0f)));
        f32 far = float_abs(low_float(prot3w(at)) - y);

        if (!(flat < 5.0f)) {
            M2C_FIELD(arg0, s8 *, 0x379) = 0;
        } else if (!(far < 6.499999f)) {
            M2C_FIELD(arg0, s8 *, 0x379) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x379) = 1;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x379) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x376) == 0) {
        return;
    }
    on = 1;
    if (D_003B20A0.unk64 == 0 && M2C_FIELD(arg0, s32 *, 0x380) >= 2) {
        u32 bit = D_003B20A0.unk44 & 2;
        on = bit == 0;
    }
    if (on) {
        s128 way;

        if (M2C_FIELD(arg0, s32 *, 0x364) != 0x27) {
            M2C_FIELD(arg0, s32 *, 0xA4) = 0x28;
            *(s64 *) (arg0 + 0xA8) = (u32) arg0;
            func_00348FE8(arg0 + 0x50);
        }
        way = vec_sub(func_0026FAD0(), vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), pcpyld_0b(pextlw_a0(8.1249991f))));
        if (func_002711C0() != 0) {
            if (vec_x(vec_length(vec_with_y(way, 0.0f))) < 2.9999998f) {
                return;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x364) != 0x31) {
            if (vec_x(vec_length(way)) < 8.9999991f) {
                return;
            }
        }
        if (func_002C36E8() == 0 || M2C_FIELD(arg0, s8 *, 0x379) != 0) {
            return;
        }
        model = arg0 + 0x50;
        func_00348A68(model);
        if (D_003E0664[0] < 3) {
            func_0029E0F0(arg0);
            func_00348A68(arg0 + 0x190);
        }
    } else {
        model = arg0 + 0x50;
    }
    if (func_00347EA0(M2C_FIELD(arg0, s32 *, 0x94), model) == 0 && D_003B20A0.unk7C != 0) {
        func_002B3B38(arg0);
    }
}
