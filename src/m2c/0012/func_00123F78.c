#include "common.h"
#include "m2c_macros.h"

void func_00100210(s32, s128, s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE670(s32);
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
void func_00123F38(s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
void func_001E4528(s32);
void func_001FEE68(s32, s32);

s32 func_00123F78(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 data;
    s32 c;
    s32 state;
    s32 b;
    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    data = func_001FE5E8(owner);
    c = func_001FE670(owner);
    state = func_001FEE60(arg0);
    b = func_001FE660(owner);
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            if (!(arg1 & 0x20)) {
                func_00100980(arg0);
            }
            func_001E32A8(b, 0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_00123F78(arg0, arg1);
        }
        func_001E0D18(a, 3);
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0 && !(arg1 & 0x20)) {
            func_00123F38(arg0, 0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            if (func_001E32C0(b) & 2) {
                return 2;
            }
            func_001FEE68(arg0, state + 1);
            return func_00123F78(arg0, arg1);
        }
        return 1;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0 && !(arg1 & 0x20)) {
            func_00100210(arg0, M2C_FIELD(data, s128 *, 0x90), 0, 0);
        }
        if (func_001E32C0(b) & 6) {
            func_001FEFB8(arg0, arg1 | 1);
        } else {
            func_001FEFB8(arg0, arg1);
        }
        if (func_001FEEA8(arg0) == 0) {
            func_001E4528(c);
            func_001FEE68(arg0, state + 1);
            return func_00123F78(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
