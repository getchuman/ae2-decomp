#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001A3868(s32, s32, s32);
void func_002C5DE0(s32, s32, s32, s32, s32, f32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
s32 func_00392EC4(s32, s32, s32);

extern M2C_UNK D_004D5DA0[];
extern M2C_UNK D_004D5DD0[];
extern M2C_UNK D_0051FEE0[];
extern s32 D_0053479C;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002C9EF0(s32 arg0) {
    s32 obj, base, info, id, index;

    obj = func_001A3868(0x170, (s32) D_0051FEE0, D_0053479C);
    M2C_FIELD(arg0, s32 *, 0x54) = obj;
    func_00392EC4(obj, 0, 0x170);
    id = func_003480D0(M2C_FIELD(D_004D5DA0, Vector *, 0).q);
    M2C_FIELD(arg0, s32 *, 0x22C) = id;
    func_002C5DE0(arg0, (s32) D_004D5DD0, 0, 1, 0, 1.0f);
    base = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(base, s32 *, 0x44) = func_003480D0(M2C_FIELD(D_004D5DA0, Vector *, 0x20).q);
    index = func_00342F38(M2C_FIELD(D_004D5DD0, Vector *, 0x20).q);
    info = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(base, s32 *, 0x40) = index;
    M2C_FIELD(info, f32 *, 0x140) = 28.0f;
    M2C_FIELD(base, f32 *, 0x48) = 28.0f;
    M2C_FIELD(info, s32 *, 0x154) = 0;
    M2C_FIELD(info, s32 *, 0x15C) = 0;
    M2C_FIELD(info, s32 *, 0x158) = 0;
}
