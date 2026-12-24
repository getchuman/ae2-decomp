#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s32 D_003B215C[];
extern s128 D_004E6DA0[];
void func_00207D68(s32, s128);

s128 func_00207D60(s32) __attribute__((pure));
s32 func_001DA6F8(s32) __attribute__((pure));
s32 func_001DA978(s32);
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_002919B0(s128, s128, s32, s32);
void func_001052C0(s32, s128);
void func_0010AD48(s32, s128, s128, s128, s32);
void func_001B6648(s32, s128);
void func_001E0D18(s32, s32);
void func_001FEE68(s32, s32);
void func_00207D88(s32, s128);

s32 func_0011B7F0(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 anim = func_001FE688(owner);
    s32 data = func_001FE5E8(owner);
    s32 work = func_001FEE58(arg0);
    s32 state = func_001FEE60(arg0);
    s32 body = func_001FE678(owner);

    if (state == 0) {
        s128 m[4];

        if (M2C_FIELD(work, s32 *, 4) & 4) {
            func_001B6648(D_003B215C[0], D_004E6DA0[0]);
            func_001FEE68(arg0, 1);
            return func_0011B7F0(arg0, arg1);
        }
        send_message_14(func_001DA978(func_001DA6F8(M2C_FIELD(work, s32 *, 0))), 0, m);
        func_00207D68(body, mat_apply(m, vec_unit_w()));
        func_00207D88(body, mat_apply(m, vec_axis_z()));
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_002919B0(0, func_00207D60(body), 0xF, 0);
            func_001052C0(arg0, M2C_FIELD(data, s128 *, 0xA0));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            return func_0011B7F0(arg0, arg1);
        }
        func_001E0D18(anim, 4);
        return 1;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            func_0010AD48(arg0, 0, 0, 0, 3);
            M2C_FIELD(work, s32 *, 4) |= 0x20;
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 3);
            return func_0011B7F0(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
