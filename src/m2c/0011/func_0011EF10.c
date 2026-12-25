#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_0011E9C0(s32);
void func_0011ECA0(s32, s32);
void func_0011EE70(s32, s32);
void func_00123F38(s32, s32);
void func_00124180(s32);
void func_00124340(s32);
void func_00124840(s32);
s32 func_001DA8F8(s32);
void func_001DAC18(s32);
s32 func_001E32A0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FEE50(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
static inline s32 next_mode(s32 a) {
    if (func_001E32A0(a) == 1) {
        return 1;
    }
    return 5;
}

s32 func_0011EF10(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 state = func_001FEE60(arg0);
    s32 body = func_001FE660(owner);
    s32 i;
    s32 mode;
    s32 flags;

    for (i = 0; i < 12; i++) {
        if (((s32 *) work)[i] != 0 && func_001DA8F8(((s32 *) work)[i]) == 0) {
            func_001DAC18(((s32 *) work)[i]);
            ((s32 *) work)[i] = 0;
        }
    }
    if (state == 0) {
        mode = M2C_FIELD(work, s32 *, 0x30);
    flags = 0;
    if (mode == 8) {
        if (func_001FEEA8(arg0) == 0) {
            func_0011EE70(arg0, M2C_FIELD(work, s32 *, 0x34));
        }
        mode = next_mode(body);
    } else if (M2C_FIELD(work, s32 *, 0x34) & 6) {
        flags = 3;
        mode = 8;
    } else if (mode == 4) {
        if (func_001FEEA8(arg0) == 0) {
            func_00124840(arg0);
        }
        mode = 1;
    } else if (M2C_FIELD(work, s32 *, 0x34) & 0x80) {
        flags = 3;
        mode = 4;
    } else if (mode == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_0011E9C0(arg0);
        }
        if (func_001E32C0(body) & 2) {
            flags = 1;
            mode = 6;
        } else if (func_001E32C0(body) & 4) {
            flags = 1;
            mode = 5;
        }
    } else if (mode == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_0011ECA0(arg0, work);
        }
        if (func_001E32C0(body) & 1) {
            flags = 1;
            mode = 7;
        }
    } else if (mode == 5) {
        if (func_001FEEA8(arg0) == 0) {
            func_00123F38(arg0, 1);
        }
        mode = 0;
    } else if (mode == 6) {
        if (func_001FEEA8(arg0) == 0) {
            func_00124340(arg0);
        }
        mode = 1;
    } else if (mode == 7) {
        if (func_001FEEA8(arg0) == 0) {
            func_00124180(arg0);
        }
        mode = 0;
    }
    func_001FEFB8(arg0, arg1 | flags);
    if (func_001FEEA8(arg0) == 0) {
        M2C_FIELD(work, s32 *, 0x30) = mode;
        return func_0011EF10(arg0, arg1);
    }
    M2C_FIELD(work, s32 *, 0x34) &= 0x121;
    return 1;
    }
    return 3;
}
