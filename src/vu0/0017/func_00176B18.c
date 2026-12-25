#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 up(f32 *y) { s128 v = 0; v = vec_with_y(v, -*y); return v; }

void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s128 func_001383B8(s32);
void func_00138FA8(s32, s32);
void func_00139768(s32);
void func_00139858(f32, s32, s128, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_0017A070(s32);
void func_0017A2C0(s32);
void func_0017BC68(s128);
void func_0017BCA8(s128);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
extern M2C_UNK D_003B3810[];

#include "messages.h"
#include "float_minmax.h"

s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_00137D80(s32);
s32 func_00137E30(s32, s32);
s32 func_00137E70(s32);
s32 func_00137E88(s32, s128);
s128 func_001383C0(s32);
void func_00138408(s32, s128);
s128 func_00138468(s32);
f32 func_00138580(s32);
s32 func_00138F50(s32);
void func_00138F90(s32);
void func_00138FA0(s32);
s32 func_00139518(s32, f32);
void func_00139548(s32, f32);
s32 func_001397C8(s32, s128, f32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B540(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D278(s32, s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
void func_00178D00(s32, f32);
void func_001791A0(s32, s32);
void func_00179480(s32);
void func_00179620(s32);
s128 func_0017A328(s128, f32, f32, f32);
f32 func_0017C520(s128);
s128 func_0017D058(s128);
s128 func_0017EF88(s128);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
void func_00272058(f32, f32, f32, s32);
extern s128 D_004F6600[];
extern s128 D_004F6610[];
extern s128 D_004F6620[];
extern s128 D_004F6630[];
extern s128 D_004F6640[];
extern s128 D_004F6650[];
extern s128 D_004F6660[];
extern s128 D_004F6670[];
extern s128 D_004F6680[];
extern s128 D_004F6690[];
extern s128 D_004F66A0[];
extern s128 D_004F66B0[];
extern s128 D_004F66C0[];
extern s128 D_004F66D0[];
extern s128 D_004F66E0[];
extern s128 D_004F66F0[];
extern s128 D_004F6700[];
extern s128 D_004F6710[];
extern s128 D_004F6720[];

void func_00176B18(s32 arg0, s32 arg1) {
    s128 temp_a0;
    s32 temp_s0;
    u32 temp_v1;

    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    func_00139768(temp_s0);
    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    switch (temp_v1) {
    case 0:
        func_00139980(temp_s0);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 1:
        func_00139858(1.0f, temp_s0, vec_add(func_001383B8(temp_s0), vec_with_y((s128) 0, M2C_FIELD(arg1, f32 *, 0x80))), 0);
        func_00138FA8(temp_s0, 0);
        func_0017A070(arg1);
        temp_a0 = M2C_FIELD(((void *)D_003B3810 + (random_below(3) * 0x10)), s128 *, 0);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        M2C_FIELD(arg1, s128 *, 0x530) = temp_a0;
        return;
    case 2:
        if (func_00139998(temp_s0) == 0) {
            func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x220), 1, 0xA);
            func_0017BC68(M2C_FIELD(arg1, s128 *, 0x530));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x49C));
            func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x448));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
    default:
        return;
    case 3:
        if (func_00137DE8(temp_s0) == 0) {
            func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x230), 1);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4A0));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4A8));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        if (func_00137DE8(temp_s0) == 0) {
            func_00137CD0(temp_s0, M2C_FIELD(arg1, s128 *, 0x240), 1);
            func_0017BCA8(M2C_FIELD(arg1, s128 *, 0x530));
            func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x43C));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        if (func_00137DE8(temp_s0) == 0) {
            func_00139858(1.0f, temp_s0, vec_add(func_001383B8(temp_s0), up((f32 *) (arg1 + 0x80))), 0);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        if (func_00139998(temp_s0) == 0) {
            func_0017A2C0(arg1);
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    }
}

void func_00177278(s32 arg0, s32 arg1, s32 arg2) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s128 at;
    f32 angle, turn;

    if (func_0013D1E0(who) != 0 && M2C_FIELD(arg1, u32 *, 8) - 9 < 6) {
        func_0017CA68(arg1 + 4, 6);
        return;
    }
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x290), 1);
        func_00281290(D_004F6600[0], vec_add(func_001383B8(who), vec_only_y(10.0f)));
        func_00139980(who);
        if (arg2 == -1) {
            arg2 = random_below(0x64) < 0x32;
        }
        if (arg2 != 0) {
            M2C_FIELD(arg1, s32 *, 8) = 12;
        } else {
            M2C_FIELD(arg1, s32 *, 8) = 1;
        }
        break;
    case 1:
        if (func_00137DE8(who) == 0) {
            func_00138FA0(who);
            func_0017A2C0(arg1);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4C8));
            M2C_FIELD(arg1, s32 *, 0xC) = 0x3C;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            at = func_0017EF88(D_004F6610[0]);
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x290), 1);
            func_00138408(who, func_0017D058(at));
            func_00139768(who);
            func_00138F90(who);
            func_0017A070(arg1);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4CC));
            turn = func_0017C520(func_0017C3B0(func_001383B8(who), func_0017C778())) * 180.0f * 0.3183099f;
            func_0013B540(who, turn + (random_below(2) != 0 ? -20.0f : 20.0f));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2D0), 1);
            func_001791A0(arg1, 0);
            func_0017A2C0(arg1);
            func_0013D420(who, D_004F6620[0], D_004F6630[0], D_004F6640[0]);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x430));
            func_00179620(arg1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        M2C_FIELD(arg1, s128 *, 0x510) = func_0017C778();
        func_001397C8(who, func_0017C778(), 2.0f);
        if (func_00137E30(who, 0x18) != 0) {
            func_001791A0(arg1, 1);
        }
        if (func_00137E30(who, 0x3C) != 0) {
            func_001791A0(arg1, 0);
        }
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2E0), -1);
            func_0013D548(who, D_004F6650[0]);
            func_0013D420(who, D_004F6660[0], D_004F6670[0], D_004F6680[0]);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4E0));
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x44C));
            M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0x9C);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (float_abs(func_00138580(who)) <= 60.0f) {
            func_00139768(who);
        }
        if (func_00139518(who, M2C_FIELD(arg1, f32 *, 0x98)) != 0) {
            func_0013D548(who, D_004F6690[0]);
            M2C_FIELD(arg1, s32 *, 8) = 8;
        } else if (func_0013A7F0(who, func_001383B8(who), M2C_FIELD(arg1, f32 *, 0x94)) != 0 || M2C_FIELD(arg1, s32 *, 0xC)-- <= 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2F0), 1);
            func_0013D548(who, D_004F66A0[0]);
            func_00281290(D_004F66B0[0], func_001383B8(who));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4D4));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 6:
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 7:
        func_00179480(arg1);
        func_0017A2C0(arg1);
        func_0017CA68(arg1 + 4, 1);
        break;
    case 8:
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x300), 1, 5);
        func_001791A0(arg1, 4);
        func_0017A2C0(arg1);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4D4));
        func_002812C0(D_004F66C0[0], func_001383C0(who), func_00138468(who), 1.0f);
        func_00272058(1.0f, 14.0f, 0.0f, 0x14);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 9:
        func_00139548(who, 0.32f);
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x310), -1);
            func_0013D420(who, D_004F66D0[0], D_004F66E0[0], D_004F66F0[0]);
            func_0013D548(who, D_004F6700[0]);
            func_00137B50(who, M2C_FIELD(arg1, s32 *, 0x498), (s128) 0, 100.0f);
            M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xA8);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 10:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            func_00137D50(who, M2C_FIELD(arg1, s128 *, 0x320), 1, 0xA, 1.6f);
            func_0013D548(who, D_004F6710[0]);
            func_0013D278(who, 0xF0);
            func_00137C10(who);
            func_0017A070(arg1);
            func_001791A0(arg1, 5);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 11:
        if (func_00137E70(who) >= 0xC8) {
            func_001397C8(who, func_0017C778(), 4.0f);
        }
        if (func_00137E30(who, 0x3C) != 0) {
            func_001791A0(arg1, 0);
        }
        if (func_00137E30(who, 0xDC) != 0) {
            func_001791A0(arg1, 5);
        }
        if (func_00137E30(who, 0x12C) != 0) {
            func_001791A0(arg1, 0);
        }
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8) = 7;
        }
        break;
    case 12:
        if (func_00137DE8(who) == 0) {
            angle = random_unit() * 360.0f;
            func_00138408(who, func_0017A328(D_004F6720[0], angle * 3.1415926f * 0.0055555553f, M2C_FIELD(arg1, f32 *, 0xA0), M2C_FIELD(arg1, f32 *, 0xA0)));
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x290), 1);
            func_00139768(who);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x4CC));
            func_0017A2C0(arg1);
            func_00178D00(arg1, angle);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 13:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2A0), 1);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x48C));
            switch (func_00138F50(who)) {
            case 0:
                M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xAC);
                break;
            case 1:
                M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xB0);
                break;
            case 2:
                M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xB4);
                break;
            }
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 14:
        func_00139768(who);
        if (M2C_FIELD(arg1, s32 *, 0x5A0) != 0) {
            func_00137D80(who);
            M2C_FIELD(arg1, s32 *, 8) = 3;
        } else {
            if (func_00137E88(who, M2C_FIELD(arg1, s128 *, 0x2A0)) != 0 && func_00137E30(who, 0x48) != 0) {
                func_001791A0(arg1, 6);
            }
            if (func_00137DE8(who) == 0) {
                func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2B0), -1);
            }
            if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
                func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2C0), 1);
                func_0017A070(arg1);
                M2C_FIELD(arg1, s32 *, 8)++;
            }
        }
        break;
    case 15:
        if (M2C_FIELD(arg1, s32 *, 0x5A0) != 0) {
            func_00137D80(who);
            M2C_FIELD(arg1, s32 *, 8) = 3;
        } else {
            if (func_00137E30(who, 0xC) != 0) {
                func_001791A0(arg1, 0);
            }
            if (func_00137DE8(who) == 0) {
                M2C_FIELD(arg1, s32 *, 8) = 3;
            }
        }
        break;
    }
}
