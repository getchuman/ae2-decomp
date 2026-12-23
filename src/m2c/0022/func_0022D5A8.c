#include "common.h"
#include "m2c_macros.h"

void func_00222338(s32, s128);
void func_002228B8(s32, f32);
s32 func_00223290(void);
f32 func_002232C0(void);
s64 func_0038F000(s32, s32);
extern s128 D_005183B0;

void func_0022D5A8(s32 arg0) {
    M2C_FIELD(arg0, s64 *, 0x78) = 1;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((s32) (func_0038F000(func_00223290(), 0x12C) + 0xA));
    func_00222338(M2C_FIELD(arg0, s32 *, 4), D_005183B0);
    func_002228B8(M2C_FIELD(arg0, s32 *, 4), (func_002232C0() * 0.3f) + 1.0f);
    M2C_FIELD(arg0, s64 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((s32) (func_0038F000(func_00223290(), 0x12C) + 0x14));
}
