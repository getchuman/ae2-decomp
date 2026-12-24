#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 func_001DA6F8(s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
extern f32 D_0052CDA4;

#include "m2c_macros.h"

void func_00100210(s32, s128, s32, s32);
void func_00100D78(s32, s128, s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_00104768(s32, s128, s32);
void func_0010AD48(s32, s128, s128, s128, s32);
s128 func_0011AA58(s32) __attribute__((pure));
s32 func_0011AAB0(s32);
void func_00124340(s32);
void func_001E0D18(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32E0(s32, s32);
s32 func_001FE628(s32) __attribute__((pure));
void func_001FE640(s32, s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D68(s32, s128);
s128 func_00207D78(s32) __attribute__((pure));
void func_00207D88(s32, s128);
extern M2C_UNK D_004E6D40[];
extern M2C_UNK D_004E6D50[];

s128 func_0011A7C0(s32 arg0) {
    s128 temp_v1;
    s128 var_s1;
    s128 var_s2;
    s32 var_s0;
    s32 var_s0x;
    var_s0 = func_001DA6F8(arg0);
    var_s2 = func_001DA888((s128) var_s0);
    var_s1 = func_001DA898(var_s0);
    matrix_push();
    matrix_identity();
    var_s0 = 0x70000000;
    var_s0x = 0x70003000;
    matrix_rotate_y(D_0052CDA4);
    temp_v1 = vec_add(vec_scale(mat_apply(matrix_top(), var_s1), -28.0f), pcpyld_0b(pextlw_a0(8.0f)));
    matrix_pop();
    return vec_add(var_s2, temp_v1);
}

s32 func_0011ABB0(s32 arg0, s32 arg1) {
    s32 owner, a, work, state, body, target;
    s32 next, flags, still;
    s128 pos;

again:
    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    body = func_001FE678(owner);
    target = func_001FE660(owner);
    if (state == 0) {
        next = M2C_FIELD(work, s32 *, 4);
        flags = 0;
        still = 0;
        if (next == 8) {
            if (func_001FEEA8(arg0) == 0) {
                func_00104768(arg0, (s128) 0, 4);
                func_0011AAB0(owner);
            }
            next = 9;
        } else if (M2C_FIELD(work, s32 *, 8) & 4) {
            flags = 3;
            next = 8;
        } else if (next == 0) {
            if (func_001FEEA8(arg0) == 0) {
                func_00100210(arg0, M2C_FIELD((void *) D_004E6D40, s128 *, 0), 0, 0);
            }
            if (func_001E32C0(target) & 2) {
                flags = 1;
                next = 6;
            }
        } else if (next == 6) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124340(arg0);
                func_0011AAB0(owner);
            }
            next = 9;
            still = 1;
        }
        func_001FEFB8(arg0, arg1 | flags);
        if (func_001FEEA8(arg0) == 0) {
            if (next == 9) {
                func_001FEE68(arg0, state + 1);
            } else {
                M2C_FIELD(work, s32 *, 4) = next;
            }
            goto again;
        }
        func_00207D68(body, func_0011A7C0(M2C_FIELD(work, s32 *, 0)));
        if (still == 0) {
            func_00207D88(body, func_0011AA58(M2C_FIELD(work, s32 *, 0)));
        }
        func_001E32E0(target, 7);
        if (M2C_FIELD(work, s32 *, 4) != 0) {
            func_001E0D18(a, 4);
        }
        goto out;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100D78(arg0, vec_negate(func_0011AA58(M2C_FIELD(work, s32 *, 0))), 1);
            M2C_FIELD(work, s32 *, 8) |= 0x20;
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, 2);
            goto again;
        }
        func_00207D68(body, func_0011A7C0(M2C_FIELD(work, s32 *, 0)));
        func_001E0D18(a, 4);
        goto out;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            pos = func_00207D60(body);
            func_00103640(arg0, vec_add(vec_add(pos, vec_scale(func_00207D78(body), 20.0f)), vec_only_y(-25.0f)), M2C_FIELD((void *) D_004E6D50, s128 *, 0), 0x1C, 0x1E, 6, 12.0f);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            pos = func_00207D60(func_001FE678(owner));
            func_001FE640(owner, func_00202290(func_001FE628(owner), pos), 0);
            func_001FEE68(arg0, 3);
            goto again;
        }
        func_001E0D18(a, 4);
        goto out;
    }
    if (state == 3) {
        if (func_001FEEA8(arg0) == 0) {
            func_0010AD48(arg0, (s128) 0, (s128) 0, (s128) 0, 3);
        }
        func_001FEFB8(arg0, arg1);
        goto out;
    }
    return 3;
out:
    return 1;
}
