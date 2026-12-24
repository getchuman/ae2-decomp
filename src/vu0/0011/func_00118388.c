#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_001182B8(s128, s32);
s32 func_001FEFB8(s32, s32);
static inline s32 random_other(s32 n, s32 old) {
    s32 r;

    do {
        r = random_below(n);
    } while (r == old);
    return r;
}

s32 func_001DA650(s128);
s32 func_001E32A0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure));
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
s32 func_001FEEA8(s32);
void func_00118278(s32, s32);
void func_00123F38(s32, s32);
void func_00124180(s32);
void func_00124340(s32);
void func_00124638(s32, s128, s32);
void func_00124840(s32);
void func_001E0D18(s32, s32);

s32 func_00118388(s32 arg0, s32 arg1) {
    s32 owner;
    s32 q;
    s32 work;
    s32 state;
    s32 c;
    s32 e;
    s32 next;
    s32 flag;

    owner = func_001FEE50(arg0);
    q = func_001FE688(owner);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    c = func_001FE5C0(owner);
    e = func_001FE660(owner);
    if (state == 0) {
    next = M2C_FIELD(work, s32 *, 0x20);
    flag = 0;
    if (next == 8) {
        if (func_001FEEA8(arg0) == 0) {
            func_00124638(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x24));
        }
        next = func_001E32A0(e) == 1 ? 1 : 5;
    } else if (M2C_FIELD(work, s32 *, 0x24) & 6) {
        flag = 3;
        next = 8;
    } else if (next == 4) {
        if (func_001FEEA8(arg0) == 0) {
            func_00124840(arg0);
        }
        next = func_001E32A0(e) == 1 ? 1 : 5;
    } else if (M2C_FIELD(work, s32 *, 0x24) & 0x80) {
        flag = 3;
        next = 4;
    } else if (next == 0) {
        if (func_001FEEA8(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0) = random_other(M2C_FIELD(work, s32 *, 4), M2C_FIELD(work, s32 *, 0));
            func_00118278(arg0, func_001DA650(func_001182B8(M2C_FIELD(c, s128 *, 0), M2C_FIELD(work, s32 *, 0))));
        }
        if (func_001E32C0(e) & 2) {
            flag = 1;
            next = 6;
        } else if (func_001E32C0(e) & 4) {
            flag = 1;
            next = 5;
        }
    } else if (next == 1) {
        if (func_001FEEA8(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0) = random_other(M2C_FIELD(work, s32 *, 4), M2C_FIELD(work, s32 *, 0));
            func_00118278(arg0, func_001DA650(func_001182B8(M2C_FIELD(c, s128 *, 0), M2C_FIELD(work, s32 *, 0))));
        }
        if (func_001E32C0(e) & 1) {
            next = 7;
        }
    } else if (next == 5) {
        if (func_001FEEA8(arg0) == 0) {
            func_00123F38(arg0, 1);
        }
        next = 0;
    } else if (next == 6) {
        if (func_001FEEA8(arg0) == 0) {
            func_00124340(arg0);
        }
        next = 1;
    } else if (next == 7) {
        if (func_001FEEA8(arg0) == 0) {
            func_00124180(arg0);
        }
        next = 0;
    }
    func_001FEFB8(arg0, arg1 | flag);
    if (func_001FEEA8(arg0) == 0) {
        M2C_FIELD(work, s32 *, 0x20) = next;
        return func_00118388(arg0, arg1);
    }
    if (M2C_FIELD(work, s32 *, 0x20) == 1) {
        func_001E0D18(q, 3);
    }
    } else {
        return 3;
    }
    M2C_FIELD(work, s32 *, 0x24) &= 0x121;
    return 1;
}
