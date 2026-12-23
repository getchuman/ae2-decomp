#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00100210(s32, s128, s32, s32);
void func_0010AD48(s32, s128, s128, s128, s32);
s32 func_001FE5E8(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

s32 func_0010B710(s32 arg0, s32 arg1) {
    s32 data;
    s32 work;
    s32 state;

    data = func_001FE5E8(func_001FEE50(arg0));
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x90) == 0) {
                func_00100210(arg0, M2C_FIELD(data, s128 *, 0x30), 0, 0);
            } else if (M2C_FIELD(work, s32 *, 0x98) & 1) {
                func_00100210(arg0, M2C_FIELD(work + M2C_FIELD(work, s32 *, 0x94) * 0x10, s128 *, 0x40), 0, 0);
                M2C_FIELD(work, s32 *, 0x94) += 1;
                if (M2C_FIELD(work, s32 *, 0x94) == M2C_FIELD(work, s32 *, 0x90)) {
                    M2C_FIELD(work, s32 *, 0x94) = 0;
                }
            } else {
                func_00100210(arg0, M2C_FIELD(work + random_below(M2C_FIELD(work, s32 *, 0x90)) * 0x10, s128 *, 0x40), 0, 0);
            }
        }
        if (M2C_FIELD(work, s32 *, 0x9C) != 0) {
            func_001FEFB8(arg0, arg1 | 2);
        } else {
            func_001FEFB8(arg0, arg1);
        }
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x9C) != 0) {
                func_001FEE68(arg0, state + 1);
            }
            return func_0010B710(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_0010AD48(arg0, 0, M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(work, s128 *, 0x10), 5);
        }
        func_001FEFB8(arg0, arg1);
        return 1;
    }
    return 3;
}
