#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "float_minmax.h"
f32 float_cos(f32);
void stage_object_step(s32, s32, s32);
void func_0033B3C8(s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);
void func_0033C378(s32, s32, s32);
extern s32 func_0032DDF8(s32, s32, s32);

/* Matching device: use a single source operand for the repeated pcpyud input
   so GCC keeps both high-half copies from the two vector constructions. */
static inline s128 with_y(s128 v, f32 y) {
    s128 low, high;
    low = pextlw(y, v);
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    return pcpyld(high, low);
}

s128 telephone_step(s32 arg0, s32 arg1, s128 unused) {
    f32 y;

    if (!(M2C_FIELD(arg1, s32 *, 0x2C4) & 0x200) && (M2C_FIELD(arg1, s32 *, 0x2C8) & 0x200)) {
        M2C_FIELD(arg1, s32 *, 0x53C) = 0;
    }
    y = M2C_FIELD(arg1, f32 *, 0x57C) * 0.99999995f * float_cos(M2C_FIELD(arg1, f32 *, 0x528) - 1.5707963f) + 2.9999998f;
    M2C_FIELD(arg1, f32 *, 0x528) = float_mod(M2C_FIELD(arg1, f32 *, 0x528) + 0.04f, 6.2831851f);
    M2C_FIELD(arg1, s128 *, 0x1E0) = vec_with_y(0, y);
    M2C_FIELD(arg1, s128 *, 0x550) = vec_add(M2C_FIELD(arg1, s128 *, 0), with_y(0, y + 9.9999991f));
    stage_object_step(arg0, arg1, arg1 + 0x1B0);
    func_0033B558(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    func_0033BC40(arg0, arg1);
    if (func_0033BA90(arg0, arg1) & 0x1E) return 0;
    func_0033C378(arg1, (s32) func_0032DDF8, arg1);
    return 0;
}
