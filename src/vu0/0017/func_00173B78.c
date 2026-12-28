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
void func_0013E6B8(s32, s128);
void func_0013E6E8(s32, s128);
void func_0013E840(s32, s128);
void func_0013E860(s32, f32);
void func_0013E9D8(s32, s128, s32, s32);
void func_0013EA30(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
extern s128 D_003B3730[];
extern s128 D_003B3790[];
extern f32 D_003B37F0[];
void func_0013E858(s32, f32);
static inline s128 up1(s128 v, f32 y) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    return pcpyld(high, low);
}

void func_00173B78(s32 arg0, s128 arg1, s32 arg2) {
    s32 kind;

    if (arg0 == 0) {
        return;
    } else {
        M2C_FIELD(arg0, s32 *, 0x734) = 1;
        if (arg2 == -1) {
            kind = random_below(4);
        } else {
            kind = arg2;
        }
        do {
            M2C_FIELD(arg0, s32 *, 0x730) = kind;
        } while (0);
        func_0013E6B8(arg0, D_003B3730[kind]);
        func_0013E9D8(arg0, D_003B3790[kind], 1, 0);
        func_0013EA30(arg0);
        func_0013E6E8(arg0, arg1);
        func_0013E840(arg0, vec_with_z((s128) 0, 1.0f));
        func_0013E858(arg0, D_003B37F0[kind]);
        func_0013E860(arg0, 1.5f);
        if (kind < 4) {
            func_0013E840(arg0, vec_normalize(up1(arg1, 0.0f)));
            func_0013ECF8(arg0, 2.0f, -0.1f, 0.0f, 0.0f);
            func_0013E858(arg0, 2.0f * random_unit() + D_003B37F0[kind]);
        }
    }
}
