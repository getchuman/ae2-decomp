#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B7AF0(s32);
void func_00280FD8(s32);
void func_002B3FC8(s32, s32);
s32 func_002BBD90(s32);

extern s32 D_005359F8;

s32 func_002BBEF0(s32 arg0) {
    s32 state = M2C_MEMBER(arg0, s32 *, 0x368);

    if (state == 0x21 || state == 0x23 || state == 0x22 || state == 0x24) {
        return 1;
    }
    func_002BBD90(arg0);
    M2C_MEMBER(arg0, s128 *, 0xF40) = 0;
    if (D_005359F8 != 0) {
        func_00280FD8(D_005359F8);
        D_005359F8 = 0;
    }
    func_002B3FC8(arg0, 9);
    func_001B7AF0(M2C_MEMBER(arg0, s32 *, 0x1088));
    M2C_MEMBER(arg0, s32 *, 0x1088) = -1;
    func_001B7AF0(M2C_MEMBER(arg0, s32 *, 0x108C));
    M2C_MEMBER(arg0, s32 *, 0x108C) = -1;
    func_001B7AF0(M2C_MEMBER(arg0, s32 *, 0x1090));
    M2C_MEMBER(arg0, s32 *, 0x1090) = -1;
    func_001B7AF0(M2C_MEMBER(arg0, s32 *, 0x1094));
    M2C_MEMBER(arg0, s32 *, 0x1094) = -1;
    M2C_MEMBER(arg0, s32 *, 0xF00) = 0;
    M2C_MEMBER(arg0, s32 *, 0xF0C) = 0;
    M2C_MEMBER(arg0, s32 *, 0xF10) = 0;
    M2C_MEMBER(arg0, s32 *, 0xF08) = 0;
    return 0;
}
