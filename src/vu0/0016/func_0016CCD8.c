#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 func_002812C0(s128, s128, s128, f32);
void func_00137808(s32, s128, s128);
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
void func_00138408(s32, s128);
void func_00138F70(s32);
void func_00138F90(s32);
void func_00138FA0(s32);
void func_00138FA8(s32, s32);
void func_00139798(s32);
void func_00139A40(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139AC8(s32);
void func_0013B418(s32);
void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B540(s32, f32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013D548(s32, s128);
void func_0016F380(s32, s32);
void func_0016F620(s32, s32);
s32 func_0016FB80(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
s128 func_0016FCA8(s32, s32);
void func_00170AA8(s32);
void func_00173910(s32);
void func_00173928(s32);
void func_00173940(s128, s128, s128);
void func_001739C0(s32, s32);
s32 func_00173AE0(s32);
void func_00173B78(s32, s128, s32);
void func_0017CA68(s32, s32);
void func_0017FE78(s128);
s32 func_00180058(void);
void func_00198118(void);
void func_00198140(void);
s32 func_0019D840(s128);
void func_001B6C00(s32, s128, s128);
s128 func_001B79C0(s32);
s32 func_001BCD90(void);
void func_001C9D38(s32, s32, s128);
void func_001C9F70(void);
void func_002C3A20(s32);
void func_002C3A38(s32);
s32 func_002C3C50(void);
extern s32 D_003B215C[];
void func_00171870(s32);
void func_001398D0(s32, s128, f32, s32);
extern s128 D_004F4CA0;
extern s128 D_004F4CB0[];
extern s128 D_004F4CC0[];
extern s128 D_004F4CD0[];
extern s128 D_004F4CE0[];
extern s128 D_004F4CF0[];
extern s128 D_004F4D00[];
extern s128 D_004F4D10[];
extern s128 D_004F4D20[];
extern s128 D_004F4D30[];
extern s128 D_004F4D40[];
extern s128 D_004F4D50[];
extern s128 D_004F4D60[];
extern s128 D_004F4D70[];

void func_0016CCD8(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 mode = func_001BCD90();
    s128 at;

    if (func_002C3C50() <= 0 && func_00180058() == 0) {
        func_0017CA68(arg1 + 4, 8);
        return;
    }
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_002C3A38(1);
        func_00198118();
        M2C_FIELD(arg1, s32 *, 0x5E8) = 0;
        func_0013B4C0(who, 2);
        func_0013B5E8(who, 120.0f);
        func_0013B5F0(who, -20.0f);
        func_0013B4F0(who, vec_only_y(30.0f));
        if (M2C_FIELD(arg1, s32 *, 0x5C0) == 0) {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x524));
        } else {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x528));
        }
        M2C_FIELD(arg1, s32 *, 0x14A0) = 0;
        func_0013D548(who, D_004F4CA0);
        M2C_FIELD(arg1, s32 *, 0xC) = 0x12C;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        if ((M2C_FIELD(arg1, s32 *, 0x5C0) == 0 || mode == 0) && M2C_FIELD(arg1, s32 *, 0xC) == 0x64) {
            func_001C9D38(2, 0x64, vec_with_word_x((s128) 0, 1));
        }
        break;
    case 2:
        if (M2C_FIELD(arg1, s32 *, 0x5C0) == 0) {
            func_00138FA0(who);
            func_001739C0(arg1, who);
            func_00173B78(func_00173AE0(arg1), (s128) 0, 5);
            M2C_FIELD(arg1, s32 *, 8)++;
        } else {
            func_00170AA8(arg1);
            if (mode == 0) {
                M2C_FIELD(arg1, s32 *, 8) = 7;
            } else {
                M2C_FIELD(arg1, s32 *, 8) = 8;
            }
        }
        break;
    case 3:
        M2C_FIELD(arg1, s32 *, 0x5CC) = -1;
        M2C_FIELD(arg1, s32 *, 0x5DC) = -1;
        M2C_FIELD(arg1, s32 *, 0x5C0) = 1;
        M2C_FIELD(arg1, s32 *, 0x5E0) = 0;
        func_0016F380(arg0, arg1);
        func_00138FA0(who);
        func_00173910(func_0016FB80(arg1, 0));
        func_00173910(func_0016FB80(arg1, 1));
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x340), 1, 0xA);
        func_0016FC50(arg1, 0, 4, 1, 0xA);
        func_0016FC50(arg1, 1, 4, 1, 0xA);
        M2C_FIELD(arg1, s32 *, 0x5E8) = 1;
        func_0013B578(who, 20.0f);
        func_0017FE78(D_004F4CB0[0]);
        func_002C3A20(0);
        func_001B6C00(D_003B215C[0], D_004F4CC0[0], D_004F4CD0[0]);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 4:
        func_00173940(D_004F4CE0[0], (s128) 0, (s128) 0);
        func_00173940(D_004F4CF0[0], (s128) 0, (s128) 0);
        M2C_FIELD(arg1, s32 *, 0x14A0) = -1;
        func_00138408(who, vec_only_y(2.25f));
        func_001C9F70();
        func_001C9D38(3, 0x64, (s128) 0);
        if (func_0019D840(D_004F4D00[0]) == 0) {
            func_00198140();
        }
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 5:
        func_001739C0(arg1, who);
        func_0013B418(who);
        func_00138F90(who);
        func_00173928(func_0016FB80(arg1, 0));
        func_00173928(func_0016FB80(arg1, 1));
        if (mode != 0) {
            func_00198140();
        }
        func_00171870(arg1);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 6:
        if (func_00137E30(who, 0x46) != 0 || func_00137E30(who, 0x64) != 0 || func_00137E30(who, 0x82) != 0 || func_00137E30(who, 0xA0) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x5A8));
            func_002812C0(D_004F4D10[0], func_0016FCA8(arg1, 1), vec_with_z((s128) 0, 1.0f), 1.0f);
        }
        if (func_00137E30(who, 0x55) != 0 || func_00137E30(who, 0x73) != 0 || func_00137E30(who, 0x91) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x5A8));
            func_002812C0(D_004F4D20[0], func_0016FCA8(arg1, 0), vec_with_z((s128) 0, 1.0f), 1.0f);
        }
        if (func_00137DE8(who) == 0) {
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    case 7:
        M2C_FIELD(arg1, s32 *, 0x14A0) = -1;
        func_00138408(who, vec_only_y(2.25f));
        func_002C3A20(0);
        func_001C9F70();
        func_001C9D38(3, 0x64, (s128) 0);
        func_00198140();
        M2C_FIELD(arg1, s32 *, 0x5E8) = 1;
        func_0013B578(who, 20.0f);
        func_0019D840(D_004F4D30[0]);
        func_0017CA68(arg1 + 4, 8);
        break;
    case 8:
        M2C_FIELD(arg1, s32 *, 0x14A8) = 0;
        M2C_FIELD(arg1, s32 *, 0x5C0) = 2;
        func_0016F620(arg0, arg1);
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x450), 1, 0xA);
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x528));
        at = vec_set(0.0f, 0.0f, 150.0f, 0.0f);
        func_00139A40(who, 60.0f, -0.1f);
        func_001398D0(who, at, func_00139A80(who), 1);
        func_00138FA8(who, 0);
        func_00137808(who, D_004F4D40[0], D_004F4D50[0]);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 9:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x460), -1);
            M2C_FIELD(arg1, s32 *, 0x14A0) = -1;
        }
        if (func_00139AC8(who) != 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x470), 1);
            func_00137808(who, D_004F4D60[0], D_004F4D70[0]);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 10:
        if (func_00137DE8(who) == 0) {
            func_00139798(who);
            func_00138F70(who);
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x480), -1);
            M2C_FIELD(arg1, s32 *, 0x5E8) = 0;
            func_0013B4C0(who, 1);
            func_0013B560(who, 60.0f);
            func_0013B578(who, 20.0f);
            func_0013B540(who, 0.0f);
            func_002C3A20(0);
            func_00198140();
            func_0017CA68(arg1 + 4, 8);
        }
        break;
    }
}
