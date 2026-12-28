#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

void func_00137AE0(s32, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_00138B18(s32, s128);
void func_00139450(s32, s32, s32);
void func_0013B090(s32, s128);
s32 func_0013D1E0(s32);
void func_0013D5E8(s32);
void func_00168200(s32);
s32 func_00168400(s32);
void func_00168478(s32, f32);
void func_00168998(s32);
void func_00168A20(s32);
void func_00168A90(s64);
void func_00168F60(s32);
void func_00169628(s32);
void func_00169760(s32);
void func_001697E8(s32);
void func_0017CA68(s32, s32);
s128 func_0017EF88(s128);
void func_0017F140(s32, s128, s32, s32);
void func_0017F720(void);
s128 func_001B79C0(s32);
s32 func_002C3218(void);
void func_002C3A20(s32);
s128 func_0017C778(void);
void func_00272058(f32, f32, f32, s32);
f32 func_001C9BE0(s128, s128, s128);
void func_001682C8(s32, s128, f32, f32, f32, f32);
void func_00167DD0(s32, f32);
void func_00168028(s32);
void func_00169058(s32);
void func_00168050(s32, s32, s128);

extern s128 D_004F3C50[];
extern s128 D_004F3C60[];
extern s128 D_004F3C70[];
extern s128 D_004F3C80[];
extern s128 D_004F3C90[];
extern s128 D_004F3CA0[];
extern s128 D_004F3CB0[];

/* Matching device: keep the target in the third argument register during the random draw. */
static inline void throw_at(s32 self, s128 from) {
    register s128 target __asm__("$6") = func_0017EF88(from);
    func_00168050(self, random_below(2), target);
}

void func_00167078(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 area = func_002C3218();
    s128 a, b;

    if (func_0013D1E0(who) != 0 && M2C_FIELD(arg1, s32 *, 0xBB8) != 0) {
        func_0017CA68(arg1 + 4, 3);
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0xB48) != 0) {
        if (D_003B20A0.unk44 % 5 == 0) {
            func_00272058(0.6f, 5.0f, 5.0f, 5);
        }
        if (D_003B20A0.unk44 % 80 == 0) {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x39C));
        }
    }
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0: {
        s32 kind = 0xA;

        if (M2C_FIELD(arg1, s32 *, 0xBEC) != 0) {
            M2C_FIELD(arg1, s32 *, 0xBEC) = 0;
            kind = 9;
        }
        func_00137D28(who, M2C_FIELD(arg1 + kind * 0x10, s128 *, 0xE0), 1, M2C_FIELD(arg1 + kind * 4, f32 *, 0x2F0));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x380));
        M2C_FIELD(arg1, s32 *, 0xB38) = 0;
        M2C_FIELD(arg1, s32 *, 0xBE4) = 1;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    }
    case 1:
        if (func_00137DE8(who) == 0) {
            func_00169760(arg1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        func_00137D28(who, M2C_FIELD(arg1, s128 *, 0x190), 1, M2C_FIELD(arg1, f32 *, 0x31C));
        func_00168F60(arg1);
        M2C_FIELD(arg1, s32 *, 0xB48) = 1;
        M2C_FIELD(arg1, s32 *, 0xBE4) = 0;
        M2C_FIELD(arg1, s32 *, 0xC) = 0xC8;
        M2C_FIELD(arg1, s32 *, 0xC0C) = 0;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 3:
        func_00167DD0(arg1, (u32) (area - 7) < 3 ? M2C_FIELD(arg1, f32 *, 0x98) : M2C_FIELD(arg1, f32 *, 0x94));
        if (--M2C_FIELD(arg1, s32 *, 0xC) > 0 && D_003B20A0.unk44 % M2C_FIELD(arg1, u32 *, 0xB8) == 0) {
            throw_at(arg1, D_004F3C50[0]);
            throw_at(arg1, D_004F3C60[0]);
        }
        if (func_002C3218() == 0x2D) {
            func_00169058(arg1);
            func_00168028(arg1);
            M2C_FIELD(arg1, s32 *, 8) = 0xC;
            return;
        }
        a = vec_add(func_00138B18(who, D_004F3C70[0]), vec_with_x((s128) 0, -100.0f));
        b = vec_add(func_00138B18(who, D_004F3C80[0]), vec_with_x((s128) 0, 100.0f));
        if (func_001C9BE0(a, b, func_0017C778()) <= M2C_FIELD(arg1, f32 *, 0x9C)) {
            if (++M2C_FIELD(arg1, s32 *, 0xC0C) >= M2C_FIELD(arg1, s32 *, 0xA0)) {
                M2C_FIELD(arg1, s32 *, 8)++;
            }
            return;
        } else {
            M2C_FIELD(arg1, s32 *, 0xC0C) = 0;
            if (func_00137DE8(who) == 0) {
                func_0013D5E8(who);
                func_00139450(who, 3, 1);
                M2C_FIELD(arg1, s32 *, 8) = 0xA;
            }
        }
        break;
    case 4:
        func_0017F720();
        func_002C3A20(1);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 5:
        func_001682C8(arg1, func_00138B18(who, D_004F3C90[0]), 0.0f, 0.5f, 0.008f, 0.0f);
        func_001B79C0(0x1812);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 6:
        func_00168478(arg1, 7.0f);
        if (func_00168400(arg1) == 0) {
            func_00137D28(who, M2C_FIELD(arg1, s128 *, 0x1A0), 1, M2C_FIELD(arg1, f32 *, 0x320));
            func_00169058(arg1);
            func_00168028(arg1);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3C0));
            M2C_FIELD(arg1, s32 *, 0xC) = 0x78;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 7:
        if (D_003B20A0.unk44 % 30 == 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3C8));
        }
        if (M2C_FIELD(arg1, s32 *, 0xC)-- <= 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 8:
        if (func_00137E30(who, 0x96) != 0) {
            func_001682C8(arg1, func_00138B18(who, D_004F3CA0[0]), 0.0f, M2C_FIELD(arg1, f32 *, 0x8C), M2C_FIELD(arg1, f32 *, 0x90), 0.0f);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3AC));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 9:
        if (func_00168400(arg1) == 0) {
            func_0017F140(arg0, (s128) 0, 0, 0x80000);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
            M2C_FIELD(arg1, s32 *, 8) = 0xD;
        }
        break;
    case 10:
        func_00137D28(who, M2C_FIELD(arg1, s128 *, 0x1B0), 1, M2C_FIELD(arg1, f32 *, 0x324));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
        func_00168028(arg1);
        func_001697E8(arg1);
        M2C_FIELD(arg1, s32 *, 0xB38) = 0;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 11:
        if (func_00137E30(who, 0x14) != 0) {
            func_00168998(arg1);
        }
        if (func_00137E30(who, 0x8C) != 0) {
            func_00168A20(arg1);
        }
        if (func_00137E30(who, 0x24) != 0) {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3A0));
        }
        if (func_00137E30(who, 0xA2) != 0) {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3B0));
        }
        if (func_0013D1E0(who) != 0) {
            func_0017CA68(arg1 + 4, 3);
            return;
        }
        if (func_00137DE8(who) == 0) {
            func_00168200(arg1);
            M2C_FIELD(arg1, s32 *, 0xB38) = 1;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 12:
        if (func_00168400(arg1) == 0) {
            func_00137D50(who, M2C_FIELD(arg1, s128 *, 0x1C0), 1, 0x3C, M2C_FIELD(arg1, f32 *, 0x328));
            M2C_FIELD(arg1, s32 *, 0xB38) = 1;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 13:
        if (func_00137E30(who, 0x1E) != 0) {
            func_00168A90(arg1);
        }
        func_00169628(arg1);
        if (func_00137DE8(who) == 0) {
            func_0017CA68(arg1 + 4, 0);
        }
        func_002C3A20(0);
        break;
    }
    if (M2C_FIELD(arg1, u32 *, 8) - 7 < 2) {
        func_0013B090(who, D_004F3CB0[0]);
    }
}
