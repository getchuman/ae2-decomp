#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground.h"
s32 func_001FEFB8(s32, s32);
extern s128 D_004E6880;
void func_001FE5C8(s32, s32);
void func_001FE5F0(s32, s32);
void func_00207D68(s32, s128);
s32 func_001FE5B0(void);
s32 func_00129D30(s32, s128);
s32 func_001FE5B8(void);
s32 func_00128458(s32, s128);
void func_001FE640(s32, s32, s32);
s32 func_00202290(s32, s128);
s32 func_001FE628(s32);
s32 func_001FE5E8(s32);
s32 func_001FEE50(s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
static inline void enter(s32 owner, s128 pos) {
    s32 x = func_00129D30(func_001FE5B0(), pos);
    s32 y = func_00128458(func_001FE5B8(), M2C_FIELD(x, s128 *, 0x10));

    func_001FE5C8(owner, x);
    func_001FE5F0(owner, y);
}
static inline void start_move(s32 arg0, s128 to) {
    s32 data = func_001FE5E8(func_001FEE50(arg0));

    func_00103640(arg0, to, M2C_FIELD(data, s128 *, 0x3A0), M2C_FIELD(data, s32 *, 0x3B8), M2C_FIELD(data, s32 *, 0x3B4), 0, M2C_FIELD(data, f32 *, 0x3B0));
}
s32 func_001FE678(s32);
s128 func_00207D60(s32);
void func_00207D68(s32, s128);
void func_00207D88(s32, s128);
void func_001E1A40(s32, s32, s32);
static inline void place(s32 owner) {
    s128 pos = func_00207D60(func_001FE678(owner));

    pos = find_ground(pos, 35.0f);
    func_001FE640(owner, func_00202290(func_001FE628(owner), pos), 0);
}

s32 func_001E1AA0(s32) __attribute__((pure));
s32 func_001E1AA8(s32, s32);
s32 func_001E32A0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
void func_00100980(s32);
void func_00114320(s32, s32, s32);
void func_001E0D18(s32, s32);
void func_001FEE68(s32, s32);

s32 func_00114480(s32 arg0, s32 arg1) {
    s32 owner, a, work, state, b, body, target;
    s32 data, x, y;
    s128 from, to;

    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    b = func_001FE5C0(owner);
    body = func_001FE678(owner);
    target = func_001FE660(owner);
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_001E1A40(M2C_FIELD(work, s32 *, 0), (s32) &from, (s32) &to);
            func_00207D68(body, from);
            func_00207D88(body, vec_normalize_xz(vec_sub(to, from)));
            start_move(arg0, to);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 1);
            return func_00114480(arg0, arg1);
        }
    } else if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00114320(arg0, func_001E1AA8(M2C_FIELD(work, s32 *, 0), M2C_FIELD(work, s32 *, 0x30)), M2C_FIELD(work, s32 *, 0x30) != 0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0x30) += 1;
            if (M2C_FIELD(work, s32 *, 0x30) < func_001E1AA0(M2C_FIELD(work, s32 *, 0))) {
                return func_00114480(arg0, arg1);
            }
            func_001FEE68(arg0, 2);
            return func_00114480(arg0, arg1);
        }
    } else if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100980(arg0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 3);
            return func_00114480(arg0, arg1);
        }
    } else if (state == 3) {
        if (vec_is_nonzero(M2C_FIELD(work, s128 *, 0x20)) != 0 && vec_equal(M2C_FIELD(b, s128 *, 0x20), D_004E6880) == 0) {
            M2C_FIELD(work, s128 *, 0x10) = M2C_FIELD(work, s128 *, 0x20);
        }
        enter(owner, M2C_FIELD(work, s128 *, 0x10));
        place(owner);
        func_001FEE68(arg0, state + 1);
        return func_00114480(arg0, arg1);
    } else {
        return 3;
    }
    if (func_001E32A0(target) == 1) {
        func_001E0D18(a, 3);
    }
    return 1;
}
