#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00101338(s32, s128, s128, s32);
void func_00101EF0(s32, s128, s128, s32, s32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32);
s32 func_002083F0(s128);

s32 func_00101FF8(s32 arg0, s32 arg1) {
    s32 kind;
    s32 owner;
    s32 work;
    s32 state;
    s32 a;
    s32 body;
    s32 t;
    s128 q;
    f32 d;
    s32 n;
    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    a = func_001FE5C0(owner);
    body = func_001FE678(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            kind = M2C_FIELD(work, s32 *, 0x24);
            t = func_001FE5E8(owner);
            if (kind == 2) {
                q = M2C_FIELD(t, s128 *, 0x320);
            } else if (kind == 1) {
                q = M2C_FIELD(t, s128 *, 0x50);
            } else {
                q = M2C_FIELD(t, s128 *, 0x40);
            }
            n = func_002083F0(q);
            d = vec_x(vec_distance(func_00207D60(body), M2C_FIELD(work, s128 *, 0x0)));
            if (n * M2C_FIELD(a, f32 *, 0x110) < d) {
                func_00101EF0(arg0, M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x20), M2C_FIELD(work, s32 *, 0x24));
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_00101FF8(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00101338(arg0, M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x24));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            return func_00101FF8(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
