#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FE660(s32);
s32 func_001FEEA8(s32);
void func_00124638(s32, s128, s32);
s32 func_001E32A0(s32) __attribute__((pure));
void func_00124840(s32);
void func_00123838(s32, s128);
s32 func_001E32C0(s32);
void func_00117680(s32);
void func_00123F38(s32, s32);
void func_00124340(s32);
void func_00124180(s32);
s32 func_001FEFB8(s32, s32);

s32 func_00117728(s32 arg0, s32 arg1) {
    s32 self, work, state, target, next, turn, r;
    self = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    target = func_001FE660(self);
    if (state == 0) {
        next = M2C_FIELD(work, s32 *, 0x20);
        turn = 0;
        if (next == 8) {
            if (func_001FEEA8(arg0) == 0) func_00124638(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x24));
            next = func_001E32A0(target) == 1 ? 1 : 5;
        } else if (M2C_FIELD(work, s32 *, 0x24) & 6) {
            turn = 3;
            next = 8;
        } else if (next == 4) {
            if (func_001FEEA8(arg0) == 0) func_00124840(arg0);
            next = func_001E32A0(target) == 1 ? 1 : 5;
        } else if (M2C_FIELD(work, s32 *, 0x24) & 0x80) {
            turn = 3;
            next = 4;
        } else if (next == 0) {
            if (func_001FEEA8(arg0) == 0) func_00123838(arg0, M2C_FIELD(work, s128 *, 0));
            if (func_001E32C0(target) & 2) {
                turn = 1;
                next = 6;
            } else if (func_001E32C0(target) & 4) {
                turn = 1;
                next = 5;
            }
        } else if (next == 1) {
            if (func_001FEEA8(arg0) == 0) func_00117680(arg0);
            if (func_001E32C0(target) & 1) {
                turn = 1;
                next = 7;
            }
        } else if (next == 5) {
            if (func_001FEEA8(arg0) == 0) func_00123F38(arg0, 1);
            next = 0;
        } else if (next == 6) {
            if (func_001FEEA8(arg0) == 0) func_00124340(arg0);
            next = 1;
        } else if (next == 7) {
            if (func_001FEEA8(arg0) == 0) func_00124180(arg0);
            next = 0;
        }
        func_001FEFB8(arg0, arg1 | turn);
        if (func_001FEEA8(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0x20) = next;
            return func_00117728(arg0, arg1);
        }
    } else {
        return 3;
    }
    M2C_FIELD(work, s32 *, 0x24) &= 0x121;
    return 1;
}
