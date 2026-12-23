#include "common.h"
#include "m2c_macros.h"

void func_00100210(s32, s128, s32, s32);
s32 func_001FE5E8(s32);
s32 func_001FE678(s32);
void func_001FECA0(s32, s128);
s32 func_001FEE50(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00208480(s32, s128);
s32 func_00208678(s32);
extern M2C_UNK D_004E5E60[];

s32 func_00109100(s32 arg0, s32 arg1) {
    s32 owner;
    s32 data;
    s32 state;
    s32 body;

    owner = func_001FEE50(arg0);
    data = func_001FE5E8(owner);
    state = func_001FEE60(arg0);
    body = func_001FE678(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        func_00208480(body, M2C_FIELD(data, s128 *, 0x300));
        func_001FEE68(arg0, 1);
        return func_00109100(arg0, arg1);
    }
    if (state == 1) {
        if (func_00208678(body) != 0) {
            func_001FEE68(arg0, 2);
            return func_00109100(arg0, arg1);
        }
        return 1;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, M2C_FIELD(data, s128 *, 0x30), 0, 0);
            func_001FECA0(owner, M2C_FIELD((void *) D_004E5E60, s128 *, 0));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 3);
            return func_00109100(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
