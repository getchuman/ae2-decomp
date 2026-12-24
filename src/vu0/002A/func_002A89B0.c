#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_001D3CE0(s128, s128, VecUnion *, VecUnion *, s32, s64);
void func_002A9340(s32);
void func_002A9BA8(s32);
extern s32 D_003B2118[];

s32 func_001B79C0(s32);
void func_002A89B0(s32 arg0) {
    VecUnion at, n;

    if (M2C_FIELD(arg0, s32 *, 0xA60) > 0) {
        func_002A9340(arg0);
    } else if (M2C_FIELD(arg0, s32 *, 0xA64) > 0) {
        func_002A9BA8(arg0);
    }
    if (M2C_FIELD(arg0, s8 *, 0x10C2) != 0 && --M2C_FIELD(arg0, s8 *, 0x10C2) <= 0) {
        if (D_003B2118[0] != 0x1E) {
            func_001B79C0(0x1142);
        }
        func_001B79C0(0x46);
    }
    M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    M2C_FIELD(arg0, f32 *, 0xC50) = M2C_FIELD(arg0, f32 *, 0xC50) * 0.8f + 0.28f;
    if (func_001D3CE0(vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_only_y(16.249999f)), vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_only_y(-0.49999998f)), &at, &n, 7, (u32) arg0) == 2) {
        M2C_FIELD(arg0, f32 *, 0x8A4) = at.f[1] - 0.49999998f;
        M2C_FIELD(arg0, f32 *, 0x8F4) = M2C_FIELD(arg0, f32 *, 0x9A4) = 0.0f;
    }
}
