#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00100210(s32, s128, s32, s32);
void func_001021F8(s32, s128, s128, s32, s32);
void func_001227D8(s32, s128, s32);
void func_00123690(s32, s128, s32, s32);
s32 func_001E32A0(s32) __attribute__((pure));
void func_001E32E0(s32, s32);
s32 func_001FE660(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

s32 func_001202A0(s32 arg0, s32 arg1) {
    s32 owner;
    s32 work;
    s32 state;
    s32 b;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    b = func_001FE660(owner);
    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            if (func_001E32A0(b) == 1) {
                func_00123690(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x0), 0xA);
            } else {
                func_001227D8(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x0));
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_001202A0(arg0, arg1);
        }
        goto out;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x78) & 1) {
                func_001FEE68(arg0, 2);
                return func_001202A0(arg0, arg1);
            }
            if (func_001E32A0(b) == 1) {
                func_001021F8(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s32 *, 0x0), 1);
            } else {
                func_001021F8(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0x20), M2C_FIELD(work, s32 *, 0x0), 0);
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_001202A0(arg0, arg1);
        }
        goto out;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x70) == 0) {
                func_001FEE68(arg0, 3);
                return func_001202A0(arg0, arg1);
            }
            if (M2C_FIELD(work, s32 *, 0x78) & 2) {
                func_00100210(arg0, M2C_FIELD(work + M2C_FIELD(work, s32 *, 0x74) * 0x10, s128 *, 0x30), 0, 0);
            } else {
                func_00100210(arg0, M2C_FIELD(work + random_below(M2C_FIELD(work, s32 *, 0x70)) * 0x10, s128 *, 0x30), 0, 0);
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x78) & 2) {
                M2C_FIELD(work, s32 *, 0x74) += 1;
                if (M2C_FIELD(work, s32 *, 0x74) < M2C_FIELD(work, s32 *, 0x70)) {
                    return func_001202A0(arg0, arg1);
                }
            }
            func_001FEE68(arg0, state + 1);
            return func_001202A0(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x78) & 4) {
            func_001E32E0(b, 7);
        }
        goto out;
    }
    return 3;
out:
    return 1;
}
