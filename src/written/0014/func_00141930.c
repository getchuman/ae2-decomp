#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
s128 func_00138B18(s32, s128);
void func_00138FA8(s32, s32);
void func_00139740(s32, s128);
void func_00139798(s32);
s32 func_00139998(s32);
void func_001399E8(s32, f32, f32);
s32 func_0013D1E0(s32);
void func_0013D2D8(s32);
void func_0013D5E8(s32);
void func_00144658(s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
f32 func_0028A348(void);
s128 func_0017C3B0(s128, s128);
s128 func_0028A338(void);
void func_001395D8(s32, s128, f32);
void func_001398D0(s32, s128, s32, f32);

extern s128 D_004EDF00[];
extern s128 D_004EDF10[];
extern s128 D_004EDF20[];
extern s128 D_004EDF30[];

void func_00141930(s32 arg0, s32 arg1) {
    s128 way;
    s32 who = M2C_FIELD(arg1, s32 *, 0);

    if (func_0013D1E0(who) != 0) {
        func_0017CA68(arg1 + 4, 8);
        return;
    }
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_0013D5E8(who);
        func_00139798(who);
        func_00139740(who, func_0028A338());
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x2A0), 1, 0xA);
        func_0013D2D8(who);
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x334));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137E30(who, 0x16) != 0) {
            way = vec_scale(func_0017C3B0(func_0028A338(), func_001383B8(who)), 10.0f);
            func_001398D0(who, vec_add(func_0028A338(), way), 1, 50.0f);
            func_001399E8(who, 1.4f, 50.0f);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2B0), -1);
        }
        if (func_00139998(who) == 0) {
            func_00137B50(who, M2C_FIELD(arg1, s32 *, 0x318), (s128) 0, 100.0f);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        {
            /* Matching device: load the second argument before moving the actor pointer. */
            register s32 mode __asm__("$5") = 0;
            func_00138FA8(who, mode);
        }
        func_001395D8(who, func_0028A338(), -4.0f);
        if ((D_003B20A0.unk44 & 7) == 0) {
            func_002812C0(D_004EDF00[0], func_00138B18(who, D_004EDF10[0]), vec_with_y((s128) 0, 1.0f), 1.6f);
        }
        if (func_0028A348() <= 0.0f) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2C0), 1);
            func_00137C10(who);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        if (func_00137E30(who, 0xC) != 0) {
            func_00144658(arg1);
            func_00281290(D_004EDF20[0], func_00138B18(who, D_004EDF30[0]));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x37C));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_00137DE8(who) == 0) {
            func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x240), 1, 0xA);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 6:
        if (func_00137E30(who, 0x14) != 0) {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x330));
        }
        if (func_00137DE8(who) == 0) {
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
