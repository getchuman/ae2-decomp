#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_00207D60(s32) __attribute__((pure));
s32 func_001FB4F8();
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FE698(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_002087A8(s32);
void func_00100210(s32, s128, s32, s32);
void func_00100D78(s32, s128, s32);
void func_001DAC18(s32);
void func_001E0D18(s32, s32);
void func_001FEE68(s32, s32);

s32 func_00108100(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 data;
    s32 work;
    s32 state;
    s32 c;
    s32 body;
    s32 d;
    s32 e;
    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    data = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    d = func_001FE690(owner);
    state = func_001FEE60(arg0);
    c = func_001FE5C0(owner);
    body = func_001FE678(owner);
    e = func_001FE698(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    } else if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100D78(arg0, vec_normalize_xz(vec_sub(M2C_FIELD(work, s128 *, 0x0), func_00207D60(body))), 1);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 1);
            return func_00108100(arg0, arg1);
        }
        func_001E0D18(a, 4);
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, M2C_FIELD(data, s128 *, 0x250), 0, 0);
        }
        if (arg1 & 0x10) {
            func_001DAC18(func_001FB4F8((s128) 0, mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x10)), vec_unit_w()), M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(c, s128 *, 0x320), 0x16, e));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            return func_00108100(arg0, arg1);
        }
        func_001E0D18(a, 4);
        return 1;
    }
    return 3;
}
