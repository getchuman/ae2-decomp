#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137DC8(s32, s32);
s32 func_00137DD0(s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_00137E70(s32);
s128 func_001383B8(s32);
void func_00138408(s32, s128);
f32 func_00138500(s32, s128);
s128 func_00138B18(s32, s128);
s32 func_00138ED0(s32);
void func_00138FA8(s32, s32);
void func_001395D8(s32, s128, f32);
void func_00139740(s32, s128);
void func_00139798(s32);
void func_001398D0(s32, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_001399E8(s32, f32, f32);
s32 func_00139AC8(s32);
s32 func_0013CFE0(s32);
void func_0013D2D8(s32);
void func_001482C8(s32, s128, s32, f32);
void func_00148370(s32, s128, s32, s32, f32);
void func_00148428(s32);
void func_00148460(s32);
s32 func_00148D80(s128);
s32 func_00148F20(s32);
void func_001490C0(s32, s32);
s128 func_0017C3B0(s128, s128);
void func_0017CA68(s32, s32);
s128 func_0017D058(s128);
s32 func_001B7A08(s32, s32, s32);
s32 func_00281290(s128, s128);
s128 func_0028A338(void);
f32 func_0028A348(void);
void func_002C3A20(s32);

extern s32 D_003B2B20[];
extern s128 D_004EEA70[];
extern s128 D_004EEA80[];
extern s128 D_004EEA90[];

void func_00146CD0(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s128 pos;
    s128 way;

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_002C3A20(0);
        func_00139798(who);
        func_00139740(who, func_0028A338());
        func_0013D2D8(who);
        func_001482C8(who, M2C_FIELD(arg1, s128 *, 0x270), 1, M2C_FIELD(arg1, f32 *, 0x2EC));
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x34C));
        M2C_FIELD(arg1, u32 *, 8)++;
    default:
        return;
    case 1:
        if (func_00137E30(who, 0x18) != 0) {
            if (func_00138500(who, func_0028A338()) >= 30.0f) {
                pos = func_0028A338();
                way = vec_scale(func_0017C3B0(pos, func_001383B8(who)), 30.0f);
                func_001398D0(who, vec_add(func_0028A338(), way), 50.0f, 1);
            } else {
                func_00139980(who);
            }
            func_001399E8(who, 3.0f, 50.0f);
            M2C_FIELD(arg1, u32 *, 8)++;
            return;
        }
        break;
    case 2:
        if (func_00137E30(who, 0x28) != 0) {
            func_00148428(who);
        }
        if (func_00137DD0(who) >= 0x28) {
            if (func_00139998(who) == 0) {
                if (func_00139AC8(who) != 0) {
                    pos = func_0028A338();
                    way = vec_scale(func_0017C3B0(pos, func_001383B8(who)), 30.0f);
                    func_00138408(who, vec_add(func_0028A338(), way));
                    func_00137B50(who, M2C_FIELD(arg1, u32 *, 0x358), (s128) 0, 100.0f);
                    M2C_FIELD(arg1, u32 *, 8)++;
                    return;
                }
            }
        }
        break;
    case 3:
        {
            /* Matching device: load the second argument before moving the actor pointer. */
            register s32 mode __asm__("$5") = 0;
            func_00138FA8(who, mode);
        }
        func_001395D8(who, func_0028A338(), -10.0f);
        if (func_0028A348() <= 0.0f) {
            func_00137C10(who);
            func_00148460(who);
            M2C_FIELD(arg1, u32 *, 8)++;
            return;
        }
        break;
    case 4:
        if (func_00137E30(who, 0x3C) != 0) {
            func_001490C0(arg1, 0x28);
            if (func_00148D80(func_0017D058(func_00138B18(who, D_004EEA70[0]))) != 0) {
                func_001B7A08(M2C_FIELD(arg1, s32 *, 0x38C), 0xFFE, 0xFFE);
                M2C_FIELD(arg1, u32 *, 8) = 6U;
            } else {
                M2C_FIELD(arg1, u32 *, 8)++;
                return;
            }
        }
        break;
    case 5:
        if (func_00137E30(who, 0x6E) != 0) {
            func_001490C0(arg1, 0x14);
        }
        if (func_00137E30(who, 0xFA) != 0) {
            func_00281290(D_004EEA80[0], func_00138B18(who, D_004EEA90[0]));
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x324));
        }
        if (func_00137E70(who) >= 0xD2) {
            func_00148F20(arg1);
        }
        if (func_00137DE8(who) == 0) {
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    case 6:
        func_00148370(who, M2C_FIELD(arg1, s128 *, 0x220), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x2D8));
        if (func_0013CFE0(who) != 0) {
            func_0017CA68(arg1 + 4, 6);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x320));
            return;
        }
        func_00137DC8(who, 0x78);
        func_00137AE0(who, M2C_FIELD(arg1 + D_003B2B20[random_below(4)] * 4, u32 *, 0x2F0));
        M2C_FIELD(arg1, u32 *, 8)++;
        return;
    case 7:
        if (func_00137DE8(who) == 0) {
            if ((M2C_FIELD(arg1, s32 *, 0x560) == 0) && (func_00138ED0(who) >= 0x3C)) {
                M2C_FIELD(arg1, s32 *, 0x3C4) = 1;
            } else {
                M2C_FIELD(arg1, s32 *, 0x3C4) = 2;
            }
            func_0017CA68(arg1 + 4, 4);
            return;
        }
        break;
    }
}
