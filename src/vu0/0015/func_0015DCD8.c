#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137D28(s32, s128, s32, f32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_00137E88(s32, s128);
s128 func_001383B8(s32);
s128 func_00138468(s32);
f32 func_00138500(s32, s128);
s128 func_00138B18(s32, s128);
s32 func_00139518(s32, f32);
void func_00139580(s32, f32);
void func_00139740(s32, s128);
void func_00139768(s32);
s32 func_001397C8(s32, s128, f32);
void func_001398A8(s32, s128, s32, f32);
s32 func_00139998(s32);
s128 func_001399B0(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
void func_0013D688(s32, s128, s128);
s32 func_0013E230(s32);
s128 func_00160CC8(s32, f32);
void func_00160F60(s32);
void func_001610C0(s32, f32, f32, f32);
void func_00161238(s32);
void func_00161610(s32);
void func_00161790(s32, s32);
s32 func_001618D8(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
extern s32 D_003B20E4[];
extern s128 D_004F2680[];
extern s128 D_004F2690[];
extern s128 D_004F26A0[];
extern s128 D_004F26B0[];
extern s128 D_004F26C0[];
extern s128 D_004F26D0[];
extern s128 D_004F26E0[];
extern s128 D_004F26F0[];
extern s128 D_004F2700[];
extern s128 D_004F2710[];
extern s128 D_004F2720[];
extern s128 D_004F2730[];
extern s128 D_004F2740[];
extern s128 D_004F2750[];
extern s128 D_004F2760[];

void func_0015DCD8(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        if (func_0013E230(arg1 + 0x780) == 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        if (M2C_FIELD(arg1, s32 *, 0xC)++ >= M2C_FIELD(arg1, s32 *, 0x54)) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 1:
        func_00139768(who);
        func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x240), 1);
        func_00281290(D_004F2680[0], func_00138B18(who, D_004F2690[0]));
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x5EC));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6C8));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 2:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x1F0), 1);
            func_001610C0(arg1, 4.0f, 40.0f, 60.0f);
            M2C_FIELD(arg1, s128 *, 0x770) = func_00160CC8(arg1, 150.0f);
            if (vec_equal(M2C_FIELD(arg1, s128 *, 0x770), (s128) 0)) {
                M2C_FIELD(arg1, s128 *, 0x770) = func_00160CC8(arg1, 200.0f);
            }
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        func_001397C8(who, M2C_FIELD(arg1, s128 *, 0x770), 4.0f);
        if (func_00137E30(who, 0x1E) != 0) {
            func_001610C0(arg1, 4.0f, 40.0f, 90.0f);
            func_001398A8(who, M2C_FIELD(arg1, s128 *, 0x770), 1, M2C_FIELD(arg1, f32 *, 0x1C));
            func_00160F60(arg1);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x64C));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        if (func_00137E30(who, 0xC) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137E30(who, 0x1C) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x200), -1);
        }
        if (func_00138500(who, func_001399B0(who)) < 100.0f && func_00137E88(who, M2C_FIELD(arg1, s128 *, 0x250)) == 0) {
            func_00137D28(who, M2C_FIELD(arg1, s128 *, 0x250), 1, 1.4f);
        }
        if (func_00139998(who) == 0) {
            func_00139740(who, M2C_FIELD(arg1, s128 *, 0x770));
            func_00139580(who, 180.0f);
            func_00161790(M2C_FIELD(arg1, s32 *, 0x840), 0);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x688));
            func_001610C0(arg1, 4.0f, 20.0f, 40.0f);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_00137DE8(who) == 0) {
            s128 dir;

            func_00139740(who, M2C_FIELD(arg1, s128 *, 0x770));
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x260), 1);
            M2C_FIELD(arg1, f32 *, 0x734) = M2C_FIELD(arg1, f32 *, 0x58);
            M2C_FIELD(arg1, s32 *, 0x738) = M2C_FIELD(arg1, s32 *, 0x60);
            dir = vec_normalize(vec_with_y(func_00138468(who), 10.0f));
            func_0013D420(who, D_004F26A0[0], D_004F26B0[0], D_004F26C0[0]);
            func_0013D420(who, D_004F26D0[0], D_004F26E0[0], D_004F26F0[0]);
            func_0013D688(who, D_004F2700[0], dir);
            func_0013D688(who, D_004F2710[0], dir);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6CC));
            func_001610C0(arg1, 4.0f, 40.0f, 40.0f);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 6:
        if (func_00137E30(who, 0xC) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137E30(who, 0x1A) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137E30(who, 0x26) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137E30(who, 0x36) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B0));
        }
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x270), -1);
        }
        func_00139518(who, M2C_FIELD(arg1, f32 *, 0x734));
        M2C_FIELD(arg1, f32 *, 0x734) -= M2C_FIELD(arg1, f32 *, 0x5C);
        func_00161610(arg1);
        if (!(D_003B20E4[0] & 7)) {
            func_00281290(D_004F2720[0], func_001383B8(who));
        }
        if (func_001618D8(arg1) == 0 && func_0013A7F0(who, func_00138B18(who, D_004F2730[0]), M2C_FIELD(arg1, f32 *, 0x64)) != 0) {
            M2C_FIELD(arg1, s32 *, 0x70C) = 1;
            func_00281290(D_004F2740[0], vec_add(func_0017C778(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
        }
        if (M2C_FIELD(arg1, f32 *, 0x734) <= 2.0f) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x290), 1);
            func_0013D548(who, D_004F2750[0]);
            func_0013D548(who, D_004F2760[0]);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 7:
        func_00139518(who, M2C_FIELD(arg1, f32 *, 0x734));
        M2C_FIELD(arg1, f32 *, 0x734) -= M2C_FIELD(arg1, f32 *, 0x5C);
        if (M2C_FIELD(arg1, f32 *, 0x734) <= 0.0f) {
            func_00161238(arg1);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 8:
        if (func_00137DE8(who) == 0) {
            func_001610C0(arg1, 1.0f, 20.0f, 20.0f);
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
