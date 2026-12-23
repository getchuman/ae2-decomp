#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00100D78(s32, s128, s32);
void func_001E0D18(s32, s32);
s128 func_001E32E8(s32);
s32 func_001E32F0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FE690(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32);
s32 func_00208480(s32, s128);
s32 func_00208678(s32);
s32 func_002087A8(s32);

s32 func_00105658(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 b;
    s32 work;
    s32 d;
    s32 state;
    s32 body;
    s32 target;
    s32 t;
    s128 pos;
    s128 next;

again:
    owner = func_001FEE50(arg0);
    a = func_001FE688(owner);
    b = func_001FE5E8(owner);
    work = func_001FEE58(arg0);
    d = func_001FE690(owner);
    state = func_001FEE60(arg0);
    body = func_001FE678(owner);
    target = func_001FE660(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            t = func_001E32F0(target);
            if (t != 0 && M2C_FIELD(t, s32 *, 0x3C) != 0) {
                pos = M2C_FIELD(t, s128 *, 0x10);
            } else {
                pos = func_001E32E8(target);
            }
            func_00100D78(arg0, vec_sub(pos, func_00207D60(body)), 1);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) != 0) {
            func_001E0D18(a, 4);
            return 1;
        }
        M2C_FIELD(work, s32 *, 0x10) = func_00208480(body, M2C_FIELD(b, s128 *, 0x220));
        func_001FEE68(arg0, state + 1);
    } else if (state == 1) {
        if (--M2C_FIELD(work, s32 *, 0x10) == -1) {
            func_001FEE68(arg0, 2);
            goto again;
        }
        if (func_00208678(body) != 0) {
            next = mat_apply(func_002087A8(M2C_FIELD(d, s32 *, 0x1C)), vec_unit_w());
        } else {
            next = (s128) 0;
        }
        M2C_FIELD(work, s128 *, 0x0) = next;
        func_001E0D18(a, 4);
        return 1;
    } else {
        return 3;
    }
    goto again;
}
