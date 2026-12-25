#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FE688(s32);
s32 func_001FE5E8(s32);
s32 func_001FE690(s32);
s32 func_001FE5C0(s32);
s32 func_001FE678(s32);
s64 func_001FE698(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
void func_001FEFB8(s32, s32);
void func_001E3788(s32, s32, s32, s32);
void func_00207D88(s32, s128);
void func_001E0D18(s32, s32);
void func_00100210(s32, s128, s32, s32);
s32 func_002087A8(s32);
void func_001DAC18(s32);
s32 func_001FD5F0(s128, s128, s128, s128, s32);
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
extern s128 D_004E5DD0[];

s32 func_00107100(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 body = func_001FE688(owner);
    s32 stats = func_001FE5E8(owner);
    s32 work = func_001FEE58(arg0);
    s32 parts = func_001FE690(owner);
    s32 state = func_001FEE60(arg0);
    s32 info = func_001FE5C0(owner);
    s32 model = func_001FE678(owner);
    s64 id = func_001FE698(owner);

    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            VecUnion turn;

            func_001E3788(owner, work + 0x40, (s32) &turn, work);
            func_00207D88(model, turn.v);
            func_001FEE68(arg0, 1);
            return func_00107100(arg0, arg1);
        }
        func_001E0D18(body, 4);
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, M2C_FIELD(stats, s128 *, 0x230), 0, 0);
        }
        if (arg1 & 0x10) {
            s128 from = mat_apply((void *) func_002087A8(M2C_FIELD(parts, s32 *, 0x20)), vec_unit_w());
            s128 at = from;
            s128 dir = vec_normalize(vec_sub(M2C_FIELD(work, s128 *, 0x40), at));

            if (vec_equal(M2C_FIELD(info, s128 *, 0x280), D_004E5DD0[0])) {
                func_001DAC18(func_001FD5F0((s128) 0, from, dir, M2C_FIELD(info, s128 *, 0x280), 0x16));
            } else {
                func_001DAC18(func_001F7578((s128) 0, from, dir, M2C_FIELD(info, s128 *, 0x280), 0x16, id, 0));
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_00107100(arg0, arg1);
        }
        func_001E0D18(body, 4);
        return 1;
    }
    return 3;
}
