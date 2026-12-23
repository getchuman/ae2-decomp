#include "common.h"
#include "m2c_macros.h"

void func_001021F8(s32, s128, s128, s32, s32);
void func_001227D8(s32, s128, s32);
void func_00123690(s32, s128, s32, s32);
void func_001E0D18(s32, s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

s32 func_001135D0(s32 arg0, s32 arg1) {
    s32 a;
    s32 work;
    s32 state;

    a = func_001FE688(func_001FEE50(arg0));
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x30) != 0) {
                func_00123690(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x0), 0);
            } else {
                func_001227D8(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x0));
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_001135D0(arg0, arg1);
        }
        goto out;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_001021F8(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s32 *, 0x0), M2C_FIELD(work, s32 *, 0x30) != 0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            return func_001135D0(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x30) != 0) {
            func_001E0D18(a, 3);
        }
        goto out;
    }
    return 3;
out:
    return 1;
}
