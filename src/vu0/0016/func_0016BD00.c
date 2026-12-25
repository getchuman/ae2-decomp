#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00138F50(s32);
void func_0013B4F0(s32, s128);
void func_0013B578(s32, f32);
void func_0013B5D0(s32, f32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013DB00(s32, s32);
void func_0016F960(s32, s32);
void func_0016FBC0(s32, s32, s32);
s32 func_0016FBF0(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
void func_0017CA68(s32, s32);
void func_0017FE78(s128);
s128 func_001B79C0(s32);
s32 func_001B7A08(s32, s32, s32);
void func_001B7AF0(s32);
void func_002C3A20(s32);
void func_00137AE0(s32, s32);
extern s128 D_004F48E0[];
static inline void next_id(s32 self) {
    s32 *index = (s32 *) (self + 0x5CC);

    M2C_FIELD(self, s32 *, 0x5C4) = M2C_FIELD(self + (*index)++ * 4, s32 *, 0x5D0);
    if (M2C_FIELD(self, s32 *, 0x5C4) == -1) {
        *index = -1;
        M2C_FIELD(self, s32 *, 0x5C4) = M2C_FIELD(self, s32 *, 0x5C8);
    }
}

void func_0016BD00(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 kind = func_00138F50(who);
    s32 off;

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        if (M2C_FIELD(arg1, s32 *, 0x5CC) == -1) {
            func_0016F960(arg1, func_0013DB00(who, arg1 + 0x14C8));
        }
        M2C_FIELD(arg1, s32 *, 0x14B0) = 0;
        if (M2C_FIELD(arg1, s32 *, 0x5C0) == 0) {
            off = random_below(2) == 0 ? 0x494 : 0x490;
            func_00137AE0(who, M2C_FIELD(arg1 + off, s32 *, 0));
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            M2C_FIELD(arg1, s32 *, 8) = 2;
        } else {
            func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x300), -1, 0xA);
            func_0016FC50(arg1, 0, 2, -1, 0xA);
            func_0016FC50(arg1, 1, 2, -1, 0xA);
            M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0x20);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 1:
        if (M2C_FIELD(arg1, s32 *, 0x5C0) == 0 && func_00137DE8(who) == 0) {
            func_00137CF8(who, M2C_FIELD(arg1 + kind * 0x10, s128 *, 0xB0), -1, 0xA);
        }
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            if (M2C_FIELD(arg1, s32 *, 0x5C0) == 1 && func_00138F50(who) == 2 && M2C_FIELD(arg1, s32 *, 0x148C) == 0) {
                M2C_FIELD(arg1, s32 *, 8) = 3;
            } else {
                M2C_FIELD(arg1, s32 *, 8)++;
            }
        }
        break;
    case 2:
        next_id(arg1);
        func_0017CA68(arg1 + 4, 2);
        break;
    case 3:
        M2C_FIELD(arg1, s32 *, 0x5E8) = 0;
        func_0013B5E8(who, 200.0f);
        func_0013B5D0(who, 0.0f);
        func_0013B5F0(who, -20.0f);
        func_0013B4F0(who, vec_only_y(50.0f));
        func_0017FE78(D_004F48E0[0]);
        func_002C3A20(1);
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x52C));
        M2C_FIELD(arg1, s32 *, 0xC) = 0x78;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 4:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            M2C_FIELD(arg1, s32 *, 0x148C) = 1;
            func_0016FBC0(arg1, 0, 8);
            func_0016FBC0(arg1, 1, 8);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x4D4));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x5B4));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (func_0016FBF0(arg1, 0) != 0 && func_0016FBF0(arg1, 1) != 0) {
            func_001B7AF0(M2C_FIELD(arg1, s32 *, 0x14C4));
            M2C_FIELD(arg1, s32 *, 0x14C4) = func_001B7A08(M2C_FIELD(arg1, s32 *, 0x5B0), 0xFFE, 0xFFE);
            M2C_FIELD(arg1, s32 *, 0x5E8) = 1;
            func_0013B578(who, 20.0f);
            func_002C3A20(0);
            M2C_FIELD(arg1, s32 *, 8) = 2;
        }
        break;
    }
}
