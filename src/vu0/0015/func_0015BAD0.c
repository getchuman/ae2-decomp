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
void func_00137CD0(s32, s128, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
f32 func_00138518(s32);
f32 func_00138548(s32, s128);
void func_00138FA8(s32, s32);
void func_00139740(s32, s128);
void func_00139768(s32);
void func_00139798(s32);
s32 func_001397C8(s32, s128, f32);
void func_001398D0(s32, s128, s32, f32);
void func_00139980(s32);
void func_001399E8(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_00139AC8(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);
void func_00137AE0(s32, s32);
s32 func_001D2D68(s128, s128, s32, s32);
s32 func_002C3208(void);
extern s128 D_004F2340[];
extern s128 D_004F2350[];
extern s128 D_004F2360[];
typedef struct {
    s64 a, b;
} Pair;
static inline s32 is_back(s32 who) {
    f32 far = func_00138518(who);

    if (far < 60.0f) {
        return 1;
    }
    if (far < 120.0f) {
        return random_below(2);
    }
    return 0;
}

void func_0015BAD0(s32 arg0, s32 arg1) {
    s128 at, normal;
    s32 who = M2C_FIELD(arg1, s32 *, 0);

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        if (is_back(who) == 0) {
            s128 step = vec_scale(func_00138468(who), M2C_FIELD(arg1, f32 *, 0x38));

            M2C_FIELD(arg1, s128 *, 0x770) = vec_add(func_0017C778(), step);
        } else {
            s128 step = vec_scale(func_00138468(who), -M2C_FIELD(arg1, f32 *, 0x3C));

            M2C_FIELD(arg1, s128 *, 0x770) = vec_add(func_001383B8(who), step);
            if (func_001D2D68(func_001383B8(who), M2C_FIELD(arg1, s128 *, 0x770), (s32) &at, (s32) &normal) == 2) {
                step = vec_scale(M2C_FIELD(func_002C3208(), s128 *, 0x20), -M2C_FIELD(arg1, f32 *, 0x3C));
                M2C_FIELD(arg1, s128 *, 0x770) = vec_add(func_0017C778(), step);
                if (func_001D2D68(func_001383B8(who), M2C_FIELD(arg1, s128 *, 0x770), (s32) &at, (s32) &normal) == 2) {
                    M2C_FIELD(arg1, s128 *, 0x770) = 0;
                    func_00139740(who, (s128) 0);
                }
            }
        }
        func_00139768(who);
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x5F0));
        if (float_abs(func_00138548(who, M2C_FIELD(arg1, s128 *, 0x770))) > 45.0f) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2B0), 1);
            M2C_FIELD(arg1, s32 *, 8)++;
        } else {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2C0), 1);
            M2C_FIELD(arg1, s32 *, 8) = 3;
        }
        break;
    case 1:
        if (func_00137E30(who, 0xA) != 0) {
            func_00139768(who);
            func_001399E8(who, 2.0f, 48.0f);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B4));
            func_001398D0(who, M2C_FIELD(arg1, s128 *, 0x770), 0, func_00139A80(who));
            M2C_FIELD(arg1, s32 *, 8) = 2;
            func_00281290(D_004F2340[0], func_001383B8(who));
        }
        break;
    case 2:
        if (func_00139AC8(who) != 0) {
            func_00139980(who);
            func_00272058(0x1E, 0.99999995f, 12.0f, 0.0f);
            M2C_FIELD(arg1, s32 *, 8) = 5;
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B8));
            func_00281290(D_004F2350[0], func_001383B8(who));
        }
        break;
    case 3:
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2D0), 1);
            func_001399E8(who, 2.0f, 64.0f);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B4));
            M2C_FIELD(arg1, s32 *, 0xC) = 0x22;
            func_001398D0(who, M2C_FIELD(arg1, s128 *, 0x770), 0, func_00139A80(who));
            func_00138FA8(who, 0);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        if (func_00139A98(who) != 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2F0), 1);
        }
        if (func_00139AC8(who) != 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x300), 1);
            func_00139980(who);
            func_00139798(who);
            func_00272058(0x1E, 0.99999995f, 12.0f, 0.0f);
            M2C_FIELD(arg1, s32 *, 8)++;
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x6B8));
            func_00281290(D_004F2360[0], func_001383B8(who));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 6:
        if (func_001397C8(who, func_0017C778(), 14.0f) != 0) {
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
