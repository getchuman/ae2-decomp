#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001FEFB8(s32, s32);
extern s128 D_004E6620;
s64 func_001FE698(s32);
s32 func_001B7A88(s32, s128, f32);
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_002087A8(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_00100210(s32, s128, s32, s32);
void func_001DAC18(s32);
void func_001E0D18(s32, s32);
void func_001FEE68(s32, s32);

s32 func_00111FC0(s32 arg0, s32 arg1) {
    s32 owner, a, data, work, d, state, b;
    s64 id;
    s32 i;
    s128 from, to, aim, n, up;

    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    data = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    d = func_001FE690(owner);
    state = func_001FEE60(arg0);
    b = func_001FE5C0(owner);
    id = func_001FE698(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 1);
            return func_00111FC0(arg0, arg1);
        }
    } else if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, M2C_FIELD(data, s128 *, 0x230), 0, 0);
        }
        if (arg1 & 0x10) {
            from = mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x20)), vec_unit_w());
            aim = from;
            aim = vec_sub(M2C_FIELD(work, s128 *, 0x40), aim);
            to = vec_normalize(aim);
            for (i = 0; i < 5; i++) {
                func_001DAC18(func_001F7578((s128) 0, from, vec_normalize(vec_add(to, vec_add(vec_scale(vec_random(), 0.1f), vec_only_y(0.05f)))), M2C_FIELD(b, s128 *, 0x280), 0x16, id, 0));
            }
            func_001B7A88(0x173, from, 1.0f);
            func_002812C0(D_004E6620, from, to, 1.0f);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_00111FC0(arg0, arg1);
        }
    } else {
        return 3;
    }
    func_001E0D18(a, 4);
    return 1;
}
