#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001FEE50(s32);
s32 func_001FE688(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FE678(s32);
s32 func_001FE660(s32);
s32 func_001FEEA8(s32);
void func_00100210(s32, s128, s32, s32);
s32 func_001E32C0(s32);
void func_001FECA0(s32, s128);
s32 func_001B7A88(s32, s128, f32);
s128 func_00207D60(s32);
void func_001E32A8(s32, s32);
void func_001E32C8(s32, s32);
s32 func_001FEFB8(s32, s32);
void func_001FEE68(s32, s32);
void func_001E0D18(s32, s32);
void func_0010AD48(s32, s128, s128, s128, s32);
extern s128 D_004E5FC0;
extern s128 D_004E5FD0;

s32 func_0010B120(s32 arg0, s32 arg1) {
    s32 self, flags, work, state, body, target, next, turn, i;
    self = func_001FEE50(arg0);
    flags = func_001FE688(self);
    work = func_001FEE58(arg0);
    state = func_001FEE60(arg0);
    body = func_001FE678(self);
    target = func_001FE660(self);
    if (state == 0) {
        next = M2C_FIELD(work, s32 *, 0x68);
        turn = 0;
        if (next == 0) {
            if (func_001FEEA8(arg0) == 0) {
                if (M2C_FIELD(work, s32 *, 0x6C) & 1) {
                    i = M2C_FIELD(work, s32 *, 0x64)++;
                    if (M2C_FIELD(work, s32 *, 0x64) == M2C_FIELD(work, s32 *, 0x60)) M2C_FIELD(work, s32 *, 0x64) = 0;
                } else {
                    i = random_below(M2C_FIELD(work, s32 *, 0x60));
                }
                func_00100210(arg0, ((s128 *) (work + 0x20))[i], 0, 0);
            }
            if (func_001E32C0(target) & 2) {
                turn = 1;
                next = 6;
            }
        } else if (next == 6) {
            next = 1;
            func_001FECA0(self, D_004E5FC0);
            func_001B7A88(0x1143, func_00207D60(body), 2.0f);
            func_001E32A8(target, 1);
        } else if (next == 1) {
            if (func_001FEEA8(arg0) == 0) func_00100210(arg0, D_004E5FD0, 0, 0);
            if (func_001E32C0(target) & 1) {
                turn = 1;
                next = 7;
            }
        } else if (next == 7) {
            func_001E32A8(target, 0);
            func_001E32C8(target, 4);
            next = 0;
        }
        if (M2C_FIELD(work, s32 *, 0x70) != 0) turn = 2;
        if (func_001E32C0(target) & 8) func_001E32C8(target, 8);
        func_001FEFB8(arg0, arg1 | turn);
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x70) != 0) {
                func_001FEE68(arg0, state + 1);
                return func_0010B120(arg0, arg1);
            }
            M2C_FIELD(work, s32 *, 0x68) = next;
            return func_0010B120(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x68) == 6) func_001E0D18(flags, 4);
        else if (M2C_FIELD(work, s32 *, 0x68) == 1) func_001E0D18(flags, 3);
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) func_0010AD48(arg0, 0, M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), 5);
        func_001FEFB8(arg0, arg1);
        return 1;
    }
    return 3;
}
