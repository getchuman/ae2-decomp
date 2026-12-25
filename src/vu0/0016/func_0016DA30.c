#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_002812C0(s128, s128, s128, f32);
void func_00137808(s32, s128, s128);
void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_0013C3C8(s32, s128, s128, s32);
s32 func_0013D1E0(s32);
void func_0013D2C0(s32);
void func_0013D2C8(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
void func_00170C68(s32);
void func_00171178(s32);
void func_001712E0(s32);
void func_00171700(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
extern s128 D_004F4E80[];
extern s128 D_004F4E90[];
extern s128 D_004F4EA0[];
extern s128 D_004F4EB0[];
extern s128 D_004F4EC0[];
extern s128 D_004F4ED0[];
extern s128 D_004F4EE0[];
extern s128 D_004F4EF0[];
extern s128 D_004F4F00[];
extern s128 D_004F4F10[];
extern s128 D_004F4F20[];
extern s128 D_004F4F30[];
extern s128 D_004F4F40[];
extern s128 D_004F4F50[];
extern s128 D_004F4F60[];
extern s128 D_004F4F70[];
extern s128 D_004F4F80[];
extern s128 D_004F4F90[];

void func_0016DA30(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);

    if ((M2C_FIELD(arg1, u32 *, 8) == 7 || M2C_FIELD(arg1, u32 *, 8) == 8) && func_0013D1E0(who) != 0) {
        M2C_FIELD(arg1, s32 *, 0x1494) = 0;
        func_0017CA68(arg1 + 4, 3);
        return;
    }
    func_001712E0(arg1);
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x1A0), 1, 0xA);
        func_00137B50(who, M2C_FIELD(arg1, s32 *, 0x4AC), (s128) 0, 100.0f);
        M2C_FIELD(arg1, f32 *, 0x5E4) = -300.0f;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137E30(who, 0xB0) != 0) {
            func_0013D420(who, D_004F4E80[0], D_004F4E90[0], D_004F4EA0[0]);
            func_0013D420(who, D_004F4EB0[0], D_004F4EC0[0], D_004F4ED0[0]);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x5B8));
        }
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 0x5E0) = random_below(2);
            func_00137CD0(who, M2C_FIELD(arg1 + M2C_FIELD(arg1, s32 *, 0x5E0) * 0x10, s128 *, 0x1E0), 1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (func_00137E30(who, 0x14) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x550));
        }
        if (func_00137E30(who, 0x28) != 0) {
            func_00137C10(who);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x4B0));
            func_0013D548(who, D_004F4EE0[0]);
            func_00171178(arg1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        M2C_FIELD(arg1, f32 *, 0x5E4) += 4.0f;
        if (M2C_FIELD(arg1, f32 *, 0x5E4) >= 0.0f) {
            M2C_FIELD(arg1, f32 *, 0x5E4) = 0.0f;
        }
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1 + M2C_FIELD(arg1, s32 *, 0x5E0) * 0x10, s128 *, 0x200), 1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        if (func_00137E30(who, 0xF0) != 0) {
            func_00171700(arg1);
        }
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        func_00137CD0(who, M2C_FIELD(arg1 + M2C_FIELD(arg1, s32 *, 0x5E0) * 0x10, s128 *, 0x220), 1);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4B4));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 6:
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 0x1494) = 1;
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x240), 1);
            func_0013C3C8(who, D_004F4EF0[0], M2C_FIELD(arg1, s128 *, 0x280), 1);
            func_00137808(who, D_004F4F00[0], D_004F4F10[0]);
            func_0013D420(who, D_004F4F20[0], D_004F4F30[0], D_004F4F40[0]);
            func_0013D2C0(who);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x558));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 7:
        if (func_00137E30(who, 0x50) != 0) {
            func_002812C0(D_004F4F50[0], func_001383B8(who), vec_with_y((s128) 0, 1.0f), 1.0f);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x588));
        }
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x250), -1);
            func_0013D2C0(who);
            M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0x3C);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 8:
        func_00170C68(arg1);
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            M2C_FIELD(arg1, s32 *, 0x1494) = 0;
            func_0013D2C8(who);
            func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x260), 1, 0xA);
            func_0013C3C8(who, D_004F4F60[0], M2C_FIELD(arg1, s128 *, 0x2A0), 1);
            func_00137808(who, D_004F4F70[0], D_004F4F80[0]);
            func_0013D548(who, D_004F4F90[0]);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 9:
        if (func_00137DE8(who) == 0) {
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
