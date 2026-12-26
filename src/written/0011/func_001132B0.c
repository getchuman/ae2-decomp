#include "common.h"
#include "m2c_macros.h"
void func_00100210(s32, s128, s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

extern s128 D_004E67C0[];
extern s128 D_004E67D0[];
extern s128 D_004E67E0[];

s32 func_001132B0(s32 arg0, s32 arg1) {
    s32 owner;
    s32 controller;
    s32 state;
    s32 target;

    owner = func_001FEE50(arg0);
    controller = func_001FE688(owner);
    state = func_001FEE60(arg0);
    target = func_001FE660(owner);
    if ((arg1 & 3) && (func_001FEEA8(arg0) == 0)) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, D_004E67C0[0], 0, 0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 1);
            return func_001132B0(arg0, arg1);
        }
        goto active;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, D_004E67D0[0], 0, 0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            return func_001132B0(arg0, arg1);
        }
        goto active;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, D_004E67E0[0], 0, 0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 3);
            return func_001132B0(arg0, arg1);
        }
        goto active;
    }
    return 3;
active:
    if (func_001E32C0(target) & 2) {
        func_001E32A8(target, 1);
    }
    func_001E0D18(controller, 3);
    return 1;
}
