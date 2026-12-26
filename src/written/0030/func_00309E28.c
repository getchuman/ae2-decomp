#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s128 func_001A41B0(u8 *);
void func_00238468(s32 *, s128);
void func_00238590(s32 *);
void func_00238A90(s32 *, s128);
s32 func_00249F10(s32 *);
void func_0024C4B0(s32 *, s32);
void func_00334BD8(s32, s32);
void func_00334C00(s32, s32 *, s32);
void func_00334C50(s32, s128);
s32 func_00334EC8(s32);
s32 func_00394048(u8 *, s32 *, ...);
extern s32 D_00523848[], D_005237F0[], D_005E0DA0[];
extern s128 D_00523860[];
extern s32 D_00534618, D_00536700;

s32 func_00309E28(s32 arg0, s32 arg1) {
    s32 number = M2C_FIELD(arg0, s32 *, 0xA68);
    s32 timer;
    s32 view;

    switch (M2C_FIELD(arg0, s32 *, 0x2E4)) {
    case 0: {
        u8 name[0x10];

        M2C_FIELD(arg0, f32 *, 0xEA4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xEA0) = 1.0f;
        view = arg0 + 0xDE0;
        func_00394048(name, D_00523848, number, arg1);
        M2C_FIELD(arg0, s128 *, 0xE80) = func_001A41B0(name);
        func_00334BD8(view, D_00534618);
        func_00334C00(view, D_005237F0, 1);
        func_00334C50(view, M2C_FIELD(arg0, s128 *, 0xE80));
        M2C_FIELD(arg0, s32 *, 0xE70) = 1;
        M2C_FIELD(arg0, s32 *, 0x2E4) = 1;
        break;
    }
    case 1:
        if (func_00334EC8(arg0 + 0xDE0) == 1) {
            M2C_FIELD(arg0, s32 *, 0x2E4) = 2;
            return 1;
        }
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0xEA0) *= 0.6f;
        if (M2C_FIELD(arg0, f32 *, 0xEA0) <= 0.005f) {
            M2C_FIELD(arg0, s32 *, 0x2E4) = 3;
        }
        D_00536700 = 0x1E;
        return 1;
    case 3:
        timer = D_00536700;
        M2C_FIELD(arg0, f32 *, 0xEA0) *= 0.6f;
        if (timer != 0 && (D_00536700 = timer - 1) == 0) {
            func_00238468(D_005E0DA0, M2C_FIELD(arg0, s128 *, 0xE80));
            func_00238A90(D_005E0DA0, D_00523860[0]);
            func_0024C4B0(D_005E0DA0, 0x6F);
        }
        return 1;
    case 4:
        M2C_FIELD(arg0, f32 *, 0xEA4) += (1.0f - M2C_FIELD(arg0, f32 *, 0xEA4)) * 0.40000004f;
        if (M2C_FIELD(arg0, f32 *, 0xEA4) >= 0.995f) {
            M2C_FIELD(arg0, s32 *, 0x2E4) = 5;
        }
        if (D_00536700 == 0 && func_00249F10(D_005E0DA0) != 0) {
            func_00238590(D_005E0DA0);
        }
        return 1;
    case 5:
        return 1;
    }
    return 0;
}
