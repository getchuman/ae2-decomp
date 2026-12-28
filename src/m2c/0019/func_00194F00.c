#include "common.h"
#include "m2c_macros.h"

void func_00195338(s128);
void func_00197DC8(s32);
void func_00221A20(s32, s32);
s32 func_00249DA0(s32, s32, s32);
s32 func_00249FA0(s32, s32, s32, s32);
void func_0024A138(s32);
extern s32 D_003B20E4[];
extern M2C_UNK D_003DCF00[];
extern M2C_UNK D_004F9830[];
extern M2C_UNK D_004F9860[];
extern M2C_UNK D_00534648[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00194F00(void *arg0) {
    u8 sp[0x10];
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 7;
    M2C_FIELD(arg0, s32 *, 0x68) = 4;
    M2C_FIELD(arg0, s32 *, 0x6C) = 7;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x21;
    M2C_FIELD(arg0, u8 **, 0x10) = M2C_FIELD((void *) D_003DCF00 + M2C_FIELD(arg0, s32 *, 0x2C) * 0x50, u8 **, 0) + M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = D_003B20E4[0];
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_0024A138(arg0 + 0x80);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) |= 0x10003;
    func_00195338(M2C_FIELD(M2C_FIELD(arg0, void **, 8), Vector *, 0).q);
    M2C_FIELD(arg0, f32 *, 0xA0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    func_00249DA0(sp, 0x200, D_00534648);
    M2C_FIELD(arg0, s64 *, 0xB0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0xB8) = M2C_FIELD(sp, s64 *, 0x8);
    func_00221A20(func_00249FA0(0xB0 + arg0, D_004F9830, 0x51A, D_004F9860), 0x200);
    func_00197DC8(arg0);
}
