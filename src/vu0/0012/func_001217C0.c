#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "ground.h"

void func_001027E0(s32, s128, s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
s128 func_001C5F40(s128);
void func_001DFE58(s32, s32);
void func_001E32C8(s32, s32);
s32 func_001FE5E8(s32);
s32 func_001FE660(s32);
s32 func_001FE668(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00201628(s32);
s32 func_002016F0(s32);
s32 func_002016F8(s32);

s32 func_001217C0(s32 arg0, s32 arg1) {
    s32 owner;
    s32 c;
    s32 work;
    s32 state;
    s32 b;
    s128 p;
    s32 data;

    owner = func_001FEE50(arg0);
    c = func_001FE668(owner);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    b = func_001FE660(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_001027E0(arg0, vec_sub(func_001C5F40(func_00201628(func_002016F0(M2C_FIELD(work, s32 *, 0x0)))), vec_only_y((5.0f))), M2C_FIELD(work, s32 *, 0x4));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 1);
            return func_001217C0(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            p = find_ground(func_00201628(func_002016F8(M2C_FIELD(work, s32 *, 0x0))), 35.0f);
            data = func_001FE5E8(func_001FEE50(arg0));
            func_00103640(arg0, p, M2C_FIELD(data, s128 *, 0x400), M2C_FIELD(data, s32 *, 0x418), M2C_FIELD(data, s32 *, 0x414), 7, M2C_FIELD(data, f32 *, 0x410));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001E32C8(b, 0xC);
            func_001DFE58(c, -1);
            func_001FEE68(arg0, state + 1);
            return func_001217C0(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
