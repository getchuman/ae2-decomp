#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
s32 func_001FEFB8(s32, s32);
extern s128 D_004E6490;
extern s128 D_004E64A0;
void func_001FEE68(s32, s32);
s32 func_00110A28(s32, s32);
s32 func_001FEFB8(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001DA978(s32);
s128 func_001DA888(s32);
void func_00100D78(s32, s128, s32);
static inline s128 bone(s32 object, s128 name) {
    s128 mat[4];

    script_begin();
    script_push(name);
    script_push(script_int((s32) mat));
    SCRIPT_RECEIVER(object)(object, 0xE, (s128) 0);
    script_end();
    return mat_apply((s32) mat, vec_unit_w());
}

s128 func_00207D60(s32) __attribute__((pure));
s32 func_001B7A88(s32, s128, f32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_00208678(s32);
void func_00101EF0(s32, s128, s128, s32, s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_00123690(s32, s128, s32, s32);
void func_001E0D18(s32, s32);

s32 func_00110A28(s32 arg0, s32 arg1) {
    s32 owner, a, work, state, body;
    s32 object, result;
    s128 name, where;

    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    body = func_001FE678(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_00123690(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 4), 0xA);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 1);
            return func_00110A28(arg0, arg1);
        }
    } else if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00101EF0(arg0, M2C_FIELD(work, s128 *, 0x10), (s128) 0, M2C_FIELD(work, s32 *, 4), 1);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            return func_00110A28(arg0, arg1);
        }
    } else if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100D78(arg0, vec_normalize_xz(vec_sub(func_001DA888(M2C_FIELD(work, s32 *, 0)), M2C_FIELD(work, s128 *, 0x10))), 1);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 3);
            return func_00110A28(arg0, arg1);
        }
    } else if (state == 3) {
        if (func_001FEEA8(arg0) == 0) {
            name = bone(func_001DA978(M2C_FIELD(work, s32 *, 0)), D_004E6490);
            func_00103640(arg0, name, D_004E64A0, 0, 0x2D, 8, 35.0f);
            M2C_FIELD(work, s32 *, 0x20) = 0;
        }
        result = func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            return result;
        }
        if (M2C_FIELD(work, s32 *, 0x20) == 0 && func_00208678(body) != 0) {
            func_001B7A88(0x22B8, func_00207D60(body), 2.0f);
            M2C_FIELD(work, s32 *, 0x20) = 1;
        }
    } else {
        return 3;
    }
    func_001E0D18(a, 3);
    return 1;
}
