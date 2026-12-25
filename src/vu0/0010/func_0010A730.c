#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_0010A590(s32);
void func_00123838(s32, s128);
void func_00123A00(s32, s128);
void func_00123F38(s32, s32);
void func_00124180(s32);
void func_00124340(s32);
void func_00124638(s32, s128, s32);
void func_00124840(s32);
void func_00124C50(s32);
s32 func_001C6480(s128);
s32 func_001E0BA8(void) __attribute__((pure)) __attribute__((pure));
s32 func_001E32A0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001E32C0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FE5C0(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE690(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEE60(s32) __attribute__((pure)) __attribute__((pure));
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_002087A8(s32);
static inline s32 next_mode(s32 a) {
    if (func_001E32A0(a) == 1) {
        return 1;
    }
    return 5;
}
static inline s32 is_seen_b(s32 owner) {
    if (func_001E0BA8() == 0 && M2C_FIELD(func_001FE5C0(owner), s32 *, 0x124) != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(M2C_FIELD(func_001FE690(owner), s32 *, 0)), vec_unit_w()));
    }
    return 0;
}

s32 func_0010A730(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 state = func_001FEE60(arg0);
    s32 body = func_001FE660(owner);

    if (state == 0) {
        s32 mode = M2C_FIELD(work, s32 *, 0x40);
        s32 flags = 0;

        if (mode == 8) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124638(arg0, M2C_FIELD(work, s128 *, 0x30), M2C_FIELD(work, s32 *, 0x44));
            }
            if (func_001E32A0(body) == 1) {
                mode = 1;
            } else {
                mode = (arg1 & 0x20) ? 0 : 5;
            }
        } else if (M2C_FIELD(work, s32 *, 0x44) & 6) {
            flags = 3;
            mode = 8;
        } else if (mode == 3) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124C50(arg0);
            }
            mode = next_mode(body);
        } else if (M2C_FIELD(work, s32 *, 0x44) & 0x40) {
            flags = 3;
            mode = 3;
        } else if (mode == 4) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124840(arg0);
            }
            mode = next_mode(body);
        } else if (M2C_FIELD(work, s32 *, 0x44) & 0x80) {
            flags = 3;
            mode = 4;
        } else if (mode == 0) {
            if (func_001FEEA8(arg0) == 0) {
                if ((M2C_FIELD(work, s32 *, 0x44) & 1) && vec_is_nonzero(M2C_FIELD(work, s128 *, 0))) {
                    func_00123838(arg0, M2C_FIELD(work, s128 *, 0));
                    M2C_FIELD(work, s32 *, 0x44) &= ~1;
                } else {
                    func_00123838(arg0, M2C_FIELD(work, s128 *, 0x10));
                }
            }
            if (func_001E32C0(body) & 2) {
                flags = 1;
                mode = 6;
            } else if (!(arg1 & 0x20)) {
                if (func_001E32C0(body) & 4) {
                    flags = 1;
                    mode = 5;
                } else if (is_seen_b(owner)) {
                    flags = 1;
                    mode = 2;
                }
            }
        } else if (mode == 1) {
            if (func_001FEEA8(arg0) == 0) {
                func_00123A00(arg0, M2C_FIELD(work, s128 *, 0x20));
            }
            if (func_001E32C0(body) & 1) {
                flags = 1;
                mode = 7;
            }
        } else if (mode == 2) {
            if (func_001FEEA8(arg0) == 0) {
                func_0010A590(arg0);
            }
            mode = 0;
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
            M2C_FIELD(work, s32 *, 0x40) = mode;
            return func_0010A730(arg0, arg1);
        }
        goto wait;
    }
    return 3;
wait:
    M2C_FIELD(work, s32 *, 0x44) &= 0x121;
    return 1;
}
