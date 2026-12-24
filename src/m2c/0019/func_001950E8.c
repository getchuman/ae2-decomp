#include "common.h"
#include "m2c_macros.h"

typedef struct { s8 b[4]; } Four;
typedef union { s32 w[4]; s128 q; } Args;
extern s128 D_004F9870[];
s32 func_00195210(s128);
void func_00195410(s32, s32);
s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);

void func_001950E8(f32 farg0, s32 arg0, f32 farg1, Four *arg1, s32 arg2, s32 arg3, f32 farg2, f32 farg3, s32 arg4, s32 arg5) {
    s32 h = arg0 + 0x80;
    s32 p = func_00195210(M2C_FIELD(M2C_FIELD(arg0, s32 *, 8), s128 *, 0));
    M2C_FIELD(p, Four *, 0) = *arg1;
    M2C_FIELD(p, f32 *, 4) = farg0;
    M2C_FIELD(p, f32 *, 8) = farg1;
    M2C_FIELD(p, s32 *, 0xC) = arg2;
    M2C_FIELD(p, s32 *, 0x10) = arg3;
    M2C_FIELD(p, f32 *, 0x14) = farg2;
    M2C_FIELD(p, f32 *, 0x18) = farg3;
    M2C_FIELD(p, s32 *, 0x1C) = arg4;
    M2C_FIELD(p, s8 *, 0xC7) = arg5;
    func_00195410(p, h);
    if (func_00249F10(h)) {
        Args a;
        a.w[0] = p;
        a.w[1] = arg0;
        a.w[2] = 0x28;
        a.w[3] = 0;
        func_0024B240(h, D_004F9870[0], 6, a.q);
    }
}
