#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s128 func_001383B8(s32);
void func_00138448(s32, f32);
void func_00139AE0(s32);
void func_0013B050(s32, s128);
s32 func_00148D80(s128);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s128 func_0028A338(void);
f32 func_0028A348(void);
s32 func_002A6148(s128);
s32 func_002C3218(void);
s32 func_002C3C50(void);
void func_002C3D58(void);
static inline s32 player_near(s32 who) {
    return vec_x(vec_distance(func_001383B8(who), func_0028A338())) < func_0028A348();
}

void func_001458D0(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 before;

    if ((u32) (M2C_FIELD(arg1, s32 *, 4) - 1) < 3 && M2C_FIELD(arg1, s32 *, 0x558) == 0) {
        if (player_near(who)) {
            M2C_FIELD(arg1, s32 *, 0x558) = 1;
            func_0017CA68(arg1 + 4, 8);
        }
    }
    if (func_00148D80(func_0017C778()) != 0 && M2C_FIELD(arg1, s32 *, 4) != 6) {
        before = func_002C3C50();
        func_0013B050(M2C_FIELD(arg1, s32 *, 0), (s128) 0);
        if (func_002C3C50() < before) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x38C));
        }
        if (func_002C3218() == 0x28) {
            func_002C3D58();
            func_002A6148((s128) 0);
        }
    }
    if (low_float(prot3w(func_001383B8(who))) < 11.0f) {
        func_00139AE0(who);
        func_00138448(who, 11.0f);
    }
    M2C_FIELD(arg1, s128 *, 0x540) = func_001383B8(who);
    M2C_FIELD(arg1, s32 *, 0x554)++;
}
