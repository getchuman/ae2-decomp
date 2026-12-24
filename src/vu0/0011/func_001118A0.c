#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "ground.h"
#include "vu0.h"
void func_00192320(s32, s32);
void func_001923B0(s32, s128);
void func_001923C0(s32, s128);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
void func_001FEE68(s32, s32);
s128 func_00207D68(s32, s128);
void func_00208668(s32);
s32 func_002087A8(s32) __attribute__((pure));

static inline s128 func_00207D68_inline(s32 a0, s128 a1) {
    return func_00207D68(a0, a1);
}

s32 func_001118A0(s32 arg0, s32 arg1) {
    s32 tmp86;
    s32 owner;
    s32 work;
    s32 d;
    s32 state;
    s32 body;
    f32 part;
    s128 pos;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    d = func_001FE690(owner);
    state = func_001FEE60(arg0);
    body = func_001FE678(owner);
    if (state == 0) {
        if (M2C_FIELD(work, s32 *, 0x3C) < M2C_FIELD(work, s32 *, 0x28)) {
            M2C_FIELD(work, s32 *, 0x3C) += 1;
            goto out;
        }
        func_001FEE68(arg0, 1);
        return func_001118A0(arg0, arg1);
    }
    if (state == 1) {
        if (M2C_FIELD(work, s32 *, 0x3C) >= M2C_FIELD(work, s32 *, 0x34)) {
            func_00192320(M2C_FIELD(work, s32 *, 0x40), 0);
            func_00192320(M2C_FIELD(work, s32 *, 0x44), 0);
            M2C_FIELD(work, s32 *, 0x40) = 0;
            M2C_FIELD(work, s32 *, 0x44) = 0;
            func_001FEE68(arg0, 2);
            return func_001118A0(arg0, arg1);
        }
        part = ((f32) (M2C_FIELD(work, s32 *, 0x3C) - M2C_FIELD(work, s32 *, 0x28))) / ((f32) M2C_FIELD(work, s32 *, 0x24));
        if (part < 0.5f) {
            part = 2.0f * (part * part);
        } else {
            part = 1.0f - part;
            part = 1.0f - (2.0f * (part * part));
        }
        pos = find_ground(vec_lerp(M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), part), 35.0f);
        func_00207D68_inline(body, pos);
        func_001923B0(M2C_FIELD(work, s32 *, 0x40), mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x28)), vec_unit_w()));
        func_001923C0(M2C_FIELD(work, s32 *, 0x40), mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x28)), vec_axis_z()));
        func_001923B0(M2C_FIELD(work, s32 *, 0x44), pos);
        tmp86 = M2C_FIELD(work, s32 *, 0x2C);
        if ((M2C_FIELD(work, s32 *, 0x3C) > tmp86) && (M2C_FIELD(work, s32 *, 0x3C) < M2C_FIELD(work, s32 *, 0x30))) {
            func_00208668(body);
        }
        M2C_FIELD(work, s32 *, 0x3C) += 1;
        goto out;
    }
    if (state == 2) {
        if (M2C_FIELD(work, s32 *, 0x3C) < M2C_FIELD(work, s32 *, 0x38)) {
            M2C_FIELD(work, s32 *, 0x3C) += 1;
            goto out;
        }
        func_001FEE68(arg0, 3);
        return func_001118A0(arg0, arg1);
    }
    return 3;
    out:
    return 1;
}
