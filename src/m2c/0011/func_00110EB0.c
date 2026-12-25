#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
void func_00110DB0(s32, s32);
void func_00123838(s32, s128);
void func_00123F38(s32, s32);
void func_00124180(s32);
void func_00124340(s32);
void func_00124638(s32, s128, s32);
void func_00124840(s32);
s128 func_001DA980(s32, s32, s128);
s32 func_001DDE68(s32) __attribute__((pure));
s32 func_001DDE70(void);
void func_001DDFB8(s32);
s32 func_001E32A0(s32) __attribute__((pure));
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure));
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

static inline s32 next_mode(s32 a) {
    if (func_001E32A0(a) == 1) {
        return 1;
    }
    return 5;
}

s32 func_00110EB0(s32 arg0, s32 arg1) {
    s32 owner;
    s32 work;
    s32 state;
    s32 a;
    s32 b;
    s32 flags;
    s32 mode;
    s32 r;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    a = func_001FE5C0(owner);
    b = func_001FE660(owner);
    if (state == 0) {
        if (func_001FEEA8(arg0) != 0) {
            func_001FEFB8(arg0, arg1);
            if (func_001FEEA8(arg0) != 0) {
                goto wait;
            }
            M2C_FIELD(work, s32 *, 0x30) = 1;
            func_001E32A8(b, 1);
        }
        func_001FEE68(arg0, 1);
        return func_00110EB0(arg0, arg1);
    }
    if (state == 1) {
        flags = 0;
        mode = M2C_FIELD(work, s32 *, 0x30);
        if (mode == 8) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124638(arg0, M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s32 *, 0x34));
            }
            mode = next_mode(b);
        } else if (M2C_FIELD(work, s32 *, 0x34) & 6) {
            flags = 3;
            mode = 8;
        } else if (mode == 4) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124840(arg0);
            }
            mode = (func_001E32A0(b) == 1) ? 1 : 5;
        } else if (M2C_FIELD(work, s32 *, 0x34) & 0x80) {
            flags = 3;
            mode = 4;
        } else if (mode == 0) {
            if (func_001FEEA8(arg0) == 0) {
                func_00123838(arg0, M2C_FIELD(work, s128 *, 0x10));
            }
            if (func_001E32C0(b) & 2) {
                flags = 1;
                mode = 6;
            } else if (func_001E32C0(b) & 4) {
                flags = 1;
                mode = 5;
            } else {
                mode = 9;
            }
        } else if (mode == state) {
            if (func_001FEEA8(arg0) == 0) {
                if (M2C_FIELD(work, s32 *, 0x0) != 0) {
                    func_001DDFB8(M2C_FIELD(work, s32 *, 0x0));
                }
                M2C_FIELD(work, s32 *, 0x0) = func_001DDE70();
                func_00110DB0(arg0, M2C_FIELD(work, s32 *, 0x0));
            }
            if (func_001E32C0(b) & 1) {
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
        r = func_001FEFB8(arg0, arg1 | flags);
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x30) == 1 && r == 3) {
                func_001DA980(func_001DDE68(M2C_FIELD(work, s32 *, 0x0)), 0x37, M2C_FIELD(a, s128 *, 0x30));
                M2C_FIELD(work, s32 *, 0x0) = 0;
                func_001FEE68(arg0, state + 1);
            } else {
                if (M2C_FIELD(work, s32 *, 0x0) != 0) {
                    func_001DDFB8(M2C_FIELD(work, s32 *, 0x0));
                    M2C_FIELD(work, s32 *, 0x0) = 0;
                }
                M2C_FIELD(work, s32 *, 0x30) = mode;
            }
            return func_00110EB0(arg0, arg1);
        }
    wait:
        M2C_FIELD(work, s32 *, 0x34) &= 0x121;
        return 1;
    }
    return 3;
}
