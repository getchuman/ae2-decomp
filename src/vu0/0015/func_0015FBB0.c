#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_00281290(s128, s128);
void func_00137938(s32);
void func_00137998(s32);
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00138448(s32, f32);
s128 func_00138B18(s32, s128);
void func_00138FA8(s32, s32);
void func_00139740(s32, s128);
void func_00139768(s32);
void func_00139798(s32);
void func_001398D0(s32, s128, s32, f32);
void func_00139980(s32);
void func_001399C8(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_00139AB0(s32);
s32 func_00139AC8(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
s128 func_00160B68(s32);
void func_00160F60(s32);
void func_00161238(s32);
void func_00161808(s32);
s32 func_001618D8(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_0017CAC8(s128, f32);
s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);
s128 func_0017C3B0(s128, s128);
extern s128 D_004F2AF0[];
extern s128 D_004F2B00[];
extern s128 D_004F2B10[];
extern s128 D_004F2B20[];
extern s128 D_004F2B30[];
extern s128 D_004F2B40[];
extern s128 D_004F2B50[];
extern s128 D_004F2B60[];
extern s128 D_004F2B70[];
extern s128 D_004F2B80[];
extern s128 D_004F2B90[];
extern s128 D_004F2BA0[];
extern s128 D_004F2BB0[];

void func_0015FBB0(s32 arg0, s32 arg1) {
    s32 pick[4];
    s32 who = M2C_FIELD(arg1, s32 *, 0);

    if (func_0013D1E0(who) != 0) {
        if (M2C_FIELD(arg1, s32 *, 8) == 11) {
            func_0017CA68(arg1 + 4, 9);
            return;
        }
        if (M2C_FIELD(arg1, s32 *, 8) == 12) {
            func_0017CA68(arg1 + 4, 0xF);
            return;
        }
    }
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        if (M2C_FIELD(arg1, s32 *, 0xC)++ >= M2C_FIELD(arg1, s32 *, 0xC8)) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 1: {
        s128 way = func_0017CAC8(func_0017C3B0(func_001383B8(who), func_0017C778()), 0.78539801f);

        if (low_float(way) < 0.0f && low_float(pcpyud_a0(way)) < 0.0f) {
            pick[0] = 1;
            pick[1] = 2;
            pick[2] = 3;
        } else if (low_float(way) >= 0.0f && low_float(pcpyud_a0(way)) < 0.0f) {
            pick[0] = 0;
            pick[1] = 2;
            pick[2] = 3;
        } else if (low_float(way) >= 0.0f && low_float(pcpyud_a0(way)) >= 0.0f) {
            pick[0] = 0;
            pick[1] = 1;
            pick[2] = 3;
        } else {
            pick[0] = 0;
            pick[1] = 1;
            pick[2] = 2;
        }
        M2C_FIELD(arg1, s128 *, 0x770) = func_00160B68(pick[(s32) (random_unit() * 3.0f)]);
        func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x3B0), 1);
        func_00139740(who, M2C_FIELD(arg1, s128 *, 0x770));
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x5F0));
        func_0013B5F0(who, M2C_FIELD(arg1, f32 *, 0x190));
        func_0013B5E8(who, M2C_FIELD(arg1, f32 *, 0x18C));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    }
    case 2:
        if (func_00137E30(who, 0x30) != 0) {
            func_001399C8(who, M2C_FIELD(arg1, f32 *, 0xCC), M2C_FIELD(arg1, f32 *, 0xD0));
            func_001398D0(who, M2C_FIELD(arg1, s128 *, 0x770), 1, func_00139A80(who) * 0.5f);
            func_00138FA8(who, 0);
            func_00281290(D_004F2AF0[0], func_001383B8(who));
            func_0013D420(who, D_004F2B00[0], D_004F2B10[0], D_004F2B20[0]);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6BC));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x3C0), -1);
        }
        if (func_00139A98(who) != 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x3D0), 1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        if (func_00139AB0(who) == 0 && func_00137DE8(who) == 0) {
            func_00139980(who);
            func_00139798(who);
            func_00138448(who, 35.0f);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6A0));
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x3E0), 1);
            func_00139768(who);
            func_00281290(D_004F2B30[0], func_00138B18(who, D_004F2B40[0]));
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x628));
            func_0013D548(who, D_004F2B50[0]);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x3F0), 1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 6:
        if (func_00137E30(who, 0x17) != 0) {
            func_00160F60(arg1);
            func_001399C8(who, M2C_FIELD(arg1, f32 *, 0xD4), M2C_FIELD(arg1, f32 *, 0xD8));
            func_001398D0(who, M2C_FIELD(arg1, s128 *, 0x770), 1, func_00139A80(who) + low_float(prot3w(func_001383B8(who))) / M2C_FIELD(arg1, f32 *, 0xD4) * 0.5f);
            func_00281290(D_004F2B60[0], func_001383B8(who));
            func_0013D420(who, D_004F2B70[0], D_004F2B80[0], D_004F2B90[0]);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x630));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 7:
        if (func_001618D8(arg1) == 0 && func_0013A7F0(who, func_001383B8(who), M2C_FIELD(arg1, f32 *, 0xDC)) != 0) {
            M2C_FIELD(arg1, s32 *, 0x70C) = 1;
        }
        if (func_00139AC8(who) != 0) {
            func_00139980(who);
            func_00139798(who);
            func_00272058(0x1E, 0.99999995f, 12.0f, 0.0f);
            func_00161808(1);
            func_0013D548(who, D_004F2BA0[0]);
            func_00281290(D_004F2BB0[0], func_001383B8(who));
            M2C_FIELD(arg1, s32 *, 8) = 10;
        }
        break;
    case 10:
        if (M2C_FIELD(arg1, s32 *, 0x70C) != 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x400), 1);
            M2C_FIELD(arg1, s32 *, 8) = 12;
        } else {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x410), 1);
            func_00137938(who);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 11:
        if (func_00137E30(who, 0xA8) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x604));
            func_00137998(who);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 12:
        if (func_00137DE8(who) == 0) {
            func_00161238(arg1);
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
