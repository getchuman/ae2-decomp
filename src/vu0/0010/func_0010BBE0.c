#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_001096A0(s32, s128, s128, s32);
void func_0010AD48(s32, s128, s128, s128, s32);
void func_00123838(s32, s128);
void func_001E0140(s32, s32, s128);
void func_001E32C8(s32, s32);
s32 func_001FE5C0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FE628(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure)) __attribute__((pure));
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure)) __attribute__((pure));
s128 func_0028A338(void) __attribute__((pure)) __attribute__((pure));
f32 func_0028A348(void) __attribute__((pure)) __attribute__((pure));
s32 func_0010BBE0(s32, s32);

s32 func_0010BBE0(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 state = func_001FEE60(arg0);
    s32 a = func_001FE5C0(owner);
    s32 body = func_001FE678(owner);
    s32 b = func_001FE660(owner);

    if (state == 0) {
        s32 near = vec_x(vec_distance(func_00207D60(body), func_0028A338())) < func_0028A348();

        if (func_001FEEA8(arg0) == 0) {
            func_00123838(arg0, M2C_FIELD(work, s128 *, 0));
        }
        if (near) {
            func_001FEFB8(arg0, arg1 | 1);
        } else {
            func_001FEFB8(arg0, arg1);
        }
        if (func_001FEEA8(arg0) == 0) {
            if (!near) {
                return func_0010BBE0(arg0, arg1);
            }
            func_001FEE68(arg0, state + 1);
            return func_0010BBE0(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_001096A0(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x10), func_00202290(func_001FE628(owner), M2C_FIELD(work, s128 *, 0x10)));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001E32C8(b, 6);
            func_001E0140(body, a, (s128) 0);
            func_001FEE68(arg0, state + 1);
            return func_0010BBE0(arg0, arg1);
        }
        return 1;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            func_0010AD48(arg0, (s128) 0, (s128) 0, (s128) 0, 0);
        }
        func_001FEFB8(arg0, arg1);
        return 1;
    }
    return 3;
}
