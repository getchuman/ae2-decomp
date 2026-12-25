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
s32 func_00281290(s128, s128);
void func_00137938(s32);
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_00137D80(s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00138470(s32, s128);
f32 func_00138518(s32);
s32 func_00138ED0(s32);
s32 func_001397C8(s32, s128, f32);
void func_001398A8(s32, s128, s32, f32);
s32 func_00139998(s32);
s32 func_0013D1E0(s32);
s32 func_0014DE58(s128);
void func_0014E258(s32, s32);
void func_0014EDB0(s32);
void func_0017CA68(s32, s32);
s32 func_00281290(s128, s128);
s128 func_0017C778(void);
extern s128 D_004EF440[];
#include "script_stack.h"

void func_0014B020(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 level, off;

    if (M2C_FIELD(arg1, s32 *, 8) < 2 && func_0013D1E0(who) != 0) {
        func_0017CA68(arg1 + 4, 5);
        return;
    }
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00137938(who);
        if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x230), 1);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3B0));
        } else {
            func_00137D80(who);
        }
        M2C_FIELD(arg1, s128 *, 0x5E0) = func_0017C778();
        M2C_FIELD(arg1, s32 *, 0x5F0) = 0;
        M2C_FIELD(arg1, s32 *, 0xC) = 0;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137DE8(who) == 0) {
            if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
                func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x2A0), -1, 0xA);
            } else {
                func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x380), -1, 0xA);
            }
        }
        if (M2C_FIELD(arg1, s32 *, 0x46C) == 0 && func_00137E30(who, 1) != 0) {
            func_00281290(D_004EF440[0], func_001383B8(who));
        }
        func_0014EDB0(arg1);
        if (D_003B20A0.unk44 % 120 == 0) {
            if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
                off = random_below(2) != 0 ? 0x410 : 0x3E0;
                func_00137AE0(who, M2C_FIELD(arg1 + off, s32 *, 0));
            } else {
                off = random_below(2) != 0 ? 0x3B8 : 0x3B4;
                func_00137AE0(who, M2C_FIELD(arg1 + off, s32 *, 0));
            }
        }
        if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
            level = (0x64 - func_00138ED0(who)) / 20;
        } else {
            level = (0x3C - func_00138ED0(who)) / 20;
        }
        if (M2C_FIELD(arg1, f32 *, 0xC8) <= func_00138518(who) && D_003B20A0.unk44 % M2C_FIELD(arg1, u32 *, 0xCC) == 0 && random_below(0x64) < M2C_FIELD(arg1 + level * 4, s32 *, 0x5D0)) {
            if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
                M2C_FIELD(arg1, s32 *, 0x470) = 1;
            } else {
                M2C_FIELD(arg1, s32 *, 0x470) = 2;
            }
            func_0017CA68(arg1 + 4, 4);
            return;
        }
        if (--M2C_FIELD(arg1, s32 *, 0x5DC) <= 0) {
            func_0017CA68(arg1 + 4, 6);
            return;
        }
        {
            if (func_0014DE58(func_0017C778()) == 0) {
                M2C_FIELD(arg1, s32 *, 0xC)++;
            } else {
                M2C_FIELD(arg1, s32 *, 0xC) = 0;
            }
            if (M2C_FIELD(arg1, s32 *, 0xC) >= 0xB) {
                M2C_FIELD(arg1, s32 *, 8)++;
            }
        }
        break;
    case 2:
        if (M2C_FIELD(arg1, s32 *, 0x46C) == 0) {
            func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x270), -1, 0xA);
        }
        func_001398A8(who, M2C_FIELD(arg1, s128 *, 0x5C0), 0, M2C_FIELD(arg1, f32 *, 0x60));
        func_00138470(who, vec_with_z((s128) 0, 1.0f));
        if (M2C_FIELD(arg1, s32 *, 0x46C) != 1) {
            M2C_FIELD(arg1, s32 *, 8) = 5;
        } else {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        if (func_00139998(who) == 0) {
            func_00137D50(who, M2C_FIELD(arg1, s128 *, 0x2D0), 1, 0xA, 1.8f);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3C4));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        func_001397C8(who, (s128) 0, 4.0f);
        if (func_00137E30(who, 0x4C) != 0) {
            func_0014E258(arg1, 1);
        }
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_00139998(who) == 0) {
            func_0017CA68(arg1 + 4, 2);
        }
        break;
    }
}
