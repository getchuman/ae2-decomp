#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00139768(s32);
void func_0013B3F8(s32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_001610C0(s32, f32, f32, f32);
void func_00161858(s32);
void func_0017CA68(s32, s32);
void func_00198118(void);
void func_00198140(void);
s32 func_0019D840(s128);
s128 func_001B79C0(s32);
s32 func_001B83F8(s32);
s32 func_001BCD90(void);
s32 func_002A4E98(void);
void func_002C3A20(s32);
extern s32 D_003E0664[];
extern s32 D_003E01C4[];
extern s128 D_004F2310[];

void func_0015AEA0(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 i;

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        for (i = 0; i < 4; i++) {
            func_00161858(i);
        }
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_002A4E98() != 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        return;
    case 2:
        if (func_001BCD90() != 0) {
            M2C_FIELD(arg1, s32 *, 8) = 5;
            func_001B83F8(1);
        } else if (D_003E0664[0] >= 3) {
            M2C_FIELD(arg1, s32 *, 8)++;
            func_001B83F8(1);
        } else {
            if (func_0019D840(D_004F2310[0]) == 0) {
                func_001B83F8(1);
            }
            M2C_FIELD(arg1, s32 *, 8) = 5;
        }
        break;
    case 3:
        func_00198118();
        func_002C3A20(1);
        func_00139768(who);
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x490), 1, 0xA);
        func_001610C0(arg1, 1.0f, 20.0f, 40.0f);
        func_0013B4C0(who, 2);
        func_0013B4E0(who, vec_add(func_001383B8(who), vec_with_y((s128) 0, 10.0f)));
        func_0013B560(who, 60.0f);
        func_0013B578(who, 15.0f);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 4:
        if (D_003E01C4[0] & 8) {
            func_00198140();
            M2C_FIELD(arg1, s32 *, 8)++;
        } else {
            if (func_00137E30(who, 0x41) != 0) {
                func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x638));
            }
            if (func_00137E30(who, 0xF5) != 0) {
                func_001B79C0(M2C_FIELD(arg1, s32 *, 0x5F4));
            }
            if (func_00137DE8(who) == 0) {
                func_00198140();
                func_001610C0(arg1, 1.0f, 20.0f, 20.0f);
                M2C_FIELD(arg1, s32 *, 0xC) = 0x50;
                M2C_FIELD(arg1, s32 *, 8)++;
            }
        }
        break;
    case 5:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            if (func_001BCD90() == 0 || func_001BCD90() == 3) {
                func_002C3A20(0);
                func_0013B3F8(who);
                func_0013B4C0(who, 4);
                func_0017CA68(arg1 + 4, 2);
                func_001B79C0(M2C_FIELD(arg1, s32 *, 0x668));
            }
        }
        break;
    }
}
