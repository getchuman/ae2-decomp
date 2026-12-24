#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_002E0EE0(s32);
void func_00314600(s32);
void func_003178C8(s32);
void func_00318C98(s32);

void func_00313F90(s32 arg0) {
    s128 move;

    M2C_FIELD(arg0, f32 *, 0x18C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1BC) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1AC) = 1.0f;
    func_00318C98(arg0);
    func_00314600(arg0);
    func_002E0EE0(arg0);
    move = M2C_FIELD(arg0, s128 *, 0x190);
    if (vec_x(vec_length(move)) > 50.0f) {
        move = M2C_FIELD(arg0, s128 *, 0x190) = vec_unit_w();
    }
    ((VecUnion *) (arg0 + 0x1B0))->v = vec_add(M2C_FIELD(arg0, s128 *, 0x1A0), move);
    if (((VecUnion *) (arg0 + 0x1B0))->f[1] < 0.0f) {
        ((VecUnion *) (arg0 + 0x1B0))->f[1] = 0.0f;
    }
    func_003178C8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xB8) & 0x2) {
        if (--M2C_FIELD(arg0, s32 *, 0xE0) < 0) {
            M2C_FIELD(arg0, s32 *, 0xE0) = 0;
            M2C_FIELD(arg0, s32 *, 0xB8) &= ~0x2;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) & 0x4) {
        if (--M2C_FIELD(arg0, s32 *, 0xF8) < 0) {
            M2C_FIELD(arg0, s32 *, 0xF8) = 0;
            M2C_FIELD(arg0, s32 *, 0xB8) &= ~0x4;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) & 0x8) {
        if (--M2C_FIELD(arg0, s32 *, 0xE4) < 0) {
            M2C_FIELD(arg0, s32 *, 0xE4) = 0;
            M2C_FIELD(arg0, s32 *, 0xB8) &= ~0x8;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) & 0x10) {
        if (--M2C_FIELD(arg0, s32 *, 0xEC) < 0) {
            M2C_FIELD(arg0, s32 *, 0xEC) = 0;
            M2C_FIELD(arg0, s32 *, 0xB8) &= ~0x10;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) & 0x20) {
        if (--M2C_FIELD(arg0, s32 *, 0xF0) < 0) {
            M2C_FIELD(arg0, s32 *, 0xF0) = 0;
            M2C_FIELD(arg0, s32 *, 0xB8) &= ~0x20;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) & 0x40) {
        if (--M2C_FIELD(arg0, s32 *, 0xE8) < 0) {
            M2C_FIELD(arg0, s32 *, 0xE8) = 0;
            M2C_FIELD(arg0, s32 *, 0xB8) &= ~0x40;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) & 0x1) {
        if (--M2C_FIELD(arg0, s32 *, 0xF4) < 0) {
            M2C_FIELD(arg0, s32 *, 0xF4) = 0;
            M2C_FIELD(arg0, s32 *, 0xB8) &= ~0x1;
        }
    }
    if (--M2C_FIELD(arg0, s32 *, 0xFC) < 0) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
}
