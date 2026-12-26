#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00100210(s32, s128, s32, s32);
void func_00100980(s32);
void func_00100D78(s32, s128, s32);
void func_001DAC18(s32);
void func_001E0D18(s32, s32);
s128 func_001E32E8(s32);
s32 func_001E32F0(s32);
u16 func_001F9FD0(s128, s128, s128, s128, s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FE690(s32);
s32 func_001FE698(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32);
s32 func_002087A8(s32);
s32 func_002C3208(void);
s128 func_002C3370(void);

s32 func_001083C0(s32 arg0, s32 arg1) {
    /* Matching device: keep the body and transform in their saved registers.
       The position can reuse the owner register once the lookup finishes. */
    s32 target;
    register s32 transform __asm__("$23");
    s32 controller;
    s32 state;
    s32 owner;
    s32 data;
    s32 work;
    s32 params;
    register s32 body __asm__("$21");
    s32 context;
    register s128 position __asm__("$16");

again:
    owner = func_001FEE50(arg0);
    controller = func_001FE688(owner);
    data = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    transform = func_001FE690(owner);
    state = func_001FEE60(arg0);
    params = func_001FE5C0(owner);
    body = func_001FE678(owner);
    context = func_001FE698(owner);
    target = func_001FE660(owner);
    if (!((arg1 & 3) && func_001FEEA8(arg0) == 0)) {
        if (state == 0) {
            if (func_001FEEA8(arg0) == 0) {
                func_00100980(arg0);
            }
            func_001FEFB8(arg0, arg1);
            if (func_001FEEA8(arg0) == 0) {
                func_001FEE68(arg0, 1);
                goto again;
            } else {
                func_001E0D18(controller, 4);
                return 1;
            }
        }
    } else {
        return 2;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, M2C_FIELD(data, s128 *, 0x270), 0, 0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            goto again;
        } else {
            func_001E0D18(controller, 4);
            return 1;
        }
    } else {
        if (state == 2) {
            if (func_001FEEA8(arg0) == 0) {
                owner = func_001E32F0(target);
                if (owner != 0 && M2C_FIELD(owner, s32 *, 0x3C) != 0) {
                    if (owner == func_002C3208()) {
                        position = func_002C3370();
                        M2C_FIELD(work, s128 *, 0x0) = position;
                    } else {
                        position = M2C_FIELD(owner, s128 *, 0x10);
                        M2C_FIELD(work, s128 *, 0x0) = position;
                    }
                } else {
                    position = func_001E32E8(target);
                    M2C_FIELD(work, s128 *, 0x0) = position;
                }
                func_00100D78(arg0, vec_normalize_xz(vec_sub(position, func_00207D60(body))), 1);
            }
            func_001FEFB8(arg0, arg1);
            if (func_001FEEA8(arg0) != 0) {
                func_001E0D18(controller, 4);
                return 1;
            } else {
                func_001FEE68(arg0, state + 1);
                goto again;
            }
        }
        if (state == 3) {
            if (func_001FEEA8(arg0) == 0) {
                func_00100210(arg0, M2C_FIELD(data, s128 *, 0x250), 0, 0);
            }
            if (arg1 & 0x10) {
                func_001DAC18(func_001F9FD0((s128) 0, mat_apply((void *) func_002087A8(M2C_FIELD(transform, s32 *, 0x10)), vec_unit_w()), M2C_FIELD(work, s128 *, 0x0), M2C_FIELD(params, s128 *, 0x340), 0x16, context));
            }
            func_001FEFB8(arg0, arg1);
            if (func_001FEEA8(arg0) == 0) {
                func_001FEE68(arg0, 4);
                goto again;
            }
            func_001E0D18(controller, 4);
            return 1;
        }
        return 3;
    }
}
