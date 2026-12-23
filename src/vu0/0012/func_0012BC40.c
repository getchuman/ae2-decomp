#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00129E00(s32, s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
extern s128 D_004E8FB0;
extern s128 D_004E8FC0;
extern s128 D_004E8FD0;
extern s128 D_004E8FE0;
extern s128 D_004E8FF0;
extern M2C_UNK D_004E9010[];
extern s128 D_004E9020;
extern s128 D_004E9030;
extern s128 D_004E9040;
extern s128 D_004E9050;
extern s128 D_004E9060;
extern s128 D_004E9070;
extern s128 D_004E9080;
extern s128 D_004E9090;
extern s128 D_004E90A0;
extern s128 D_004E90B0;
extern s128 D_004E90C0;
extern s128 D_004E90D0;
extern s32 D_0053479C;

s32 func_0012BC40(s32 arg0) {
    s128 temp_v0_2;
    s128 temp_v1;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    void *temp_s0;
    void *var_s1_2;

    var_s1 = 1;
    var_s3 = 0;
    temp_v0 = func_0019F030(arg0);
    func_0019F300(temp_v0, D_004E8FB0, D_004E8FC0);
    if (func_0019F340() != 0) {
        goto block_6;
    }
    var_s3 = vec_equal(func_0019F128(D_004E8FD0), D_004E8FE0);
    var_s1 = (var_s3 == 0) ? 2 : 1;
    while (func_0019F340() == 0) {
    var_s1 += 1;
    func_0019F128(D_004E8FF0);
    }
block_6:
    func_0019F408();
    temp_s2 = func_001A3868((var_s1 * 0x380) + 0x10, (s32) (void *)D_004E9010, D_0053479C);
    temp_s0 = temp_s2 + 0x10;
    if (var_s1 < 0x10) {
        goto block_8;
    }
    var_v0 = func_001B24E0();
    goto block_9;
block_8:
    var_v0 = 0;
block_9:
    M2C_FIELD(temp_s2, s32 *, 0) = var_v0;
    M2C_FIELD(temp_s2, s32 *, 4) = var_s1;
    func_0019F300(temp_v0, D_004E9020, D_004E9030);
    if (var_s3 != 0) {
        goto block_11;
    }
    M2C_FIELD(temp_s0, s128 *, 0) = (s128) D_004E9040;
    temp_v1 = (s128) 0;
    M2C_FIELD(temp_s0, s128 *, 0x10) = (s128) D_004E9050;
    M2C_FIELD(temp_s0, s128 *, 0x20) = (s128) D_004E9060;
    M2C_FIELD(temp_s0, s128 *, 0x30) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0x50) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0x60) = temp_v1;
    M2C_FIELD(temp_s0, s32 *, 0x40) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_s0, s128 *, 0x70) = (s128) D_004E9070;
    temp_v0_2 = (s128) 0;
    M2C_FIELD(temp_s0, s128 *, 0x80) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0x90) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0xA0) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0xB0) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0xC0) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0xD0) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0xE0) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0xF0) = temp_v1;
    M2C_FIELD(temp_s0, s128 *, 0x100) = temp_v1;
    M2C_FIELD(temp_s0, f32 *, 0x110) = (f32) 0.2f;
    M2C_FIELD(temp_s0, f32 *, 0x114) = (f32) 1.1f;
    M2C_FIELD(temp_s0, f32 *, 0x118) = (f32) 0.05f;
    M2C_FIELD(temp_s0, f32 *, 0x11C) = (f32) 0.4f;
    M2C_FIELD(temp_s0, s32 *, 0x120) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x124) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x128) = 0;
    M2C_FIELD(temp_s0, f32 *, 0x12C) = 90.0f;
    M2C_FIELD(temp_s0, f32 *, 0x130) = 20.0f;
    M2C_FIELD(temp_s0, s32 *, 0x134) = 0xB4;
    M2C_FIELD(temp_s0, s128 *, 0x170) = temp_v0_2;
    M2C_FIELD(temp_s0, s128 *, 0x180) = temp_v0_2;
    M2C_FIELD(temp_s0, s128 *, 0x190) = temp_v0_2;
    M2C_FIELD(temp_s0, s128 *, 0x1A0) = temp_v0_2;
    M2C_FIELD(temp_s0, s128 *, 0x1D0) = temp_v0_2;
    M2C_FIELD(temp_s0, s128 *, 0x1E0) = temp_v0_2;
    M2C_FIELD(temp_s0, s128 *, 0x1F0) = temp_v0_2;
    M2C_FIELD(temp_s0, s128 *, 0x200) = temp_v0_2;
    M2C_FIELD(temp_s0, f32 *, 0x138) = 20.0f;
    M2C_FIELD(temp_s0, f32 *, 0x13C) = 40.0f;
    M2C_FIELD(temp_s0, f32 *, 0x140) = 60.0f;
    M2C_FIELD(temp_s0, f32 *, 0x144) = 80.0f;
    M2C_FIELD(temp_s0, f32 *, 0x148) = 100.0f;
    M2C_FIELD(temp_s0, f32 *, 0x14C) = 120.0f;
    M2C_FIELD(temp_s0, f32 *, 0x150) = 140.0f;
    M2C_FIELD(temp_s0, f32 *, 0x154) = 160.0f;
    M2C_FIELD(temp_s0, f32 *, 0x158) = 40.0f;
    M2C_FIELD(temp_s0, s32 *, 0x15C) = 0x3C;
    M2C_FIELD(temp_s0, s32 *, 0x160) = 0x10;
    M2C_FIELD(temp_s0, s32 *, 0x164) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x168) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x1B0) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x1B4) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x1B8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x1BC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x1C0) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x1C4) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x1C8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x210) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x214) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x218) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x21C) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x220) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x224) = -1;
    M2C_FIELD(temp_s0, s128 *, 0x250) = temp_v0_2;
    M2C_FIELD(temp_s0, s32 *, 0x228) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x22C) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x230) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x234) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x238) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x23C) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x240) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x260) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x264) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x268) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x26C) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x270) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x274) = 0;
    M2C_FIELD(temp_s0, s128 *, 0x280) = (s128) D_004E9080;
    M2C_FIELD(temp_s0, s32 *, 0x290) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x294) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x298) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x29C) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2A0) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2A4) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2A8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2AC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2B0) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2B4) = 0;
    M2C_FIELD(temp_s0, s128 *, 0x2C0) = (s128) D_004E9090;
    M2C_FIELD(temp_s0, s32 *, 0x2D0) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x2D4) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x2D8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2DC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2E0) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2E4) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x2E8) = 0;
    M2C_FIELD(temp_s0, s128 *, 0x2F0) = (s128) D_004E90A0;
    M2C_FIELD(temp_s0, s32 *, 0x300) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x304) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x308) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x30C) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x310) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x314) = 0;
    M2C_FIELD(temp_s0, s128 *, 0x320) = (s128) D_004E90B0;
    M2C_FIELD(temp_s0, s32 *, 0x330) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x334) = -1;
    M2C_FIELD(temp_s0, s128 *, 0x340) = (s128) D_004E90C0;
    M2C_FIELD(temp_s0, s32 *, 0x350) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x354) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x358) = 1;
    M2C_FIELD(temp_s0, s128 *, 0x360) = (s128) D_004E90D0;
    M2C_FIELD(temp_s0, s32 *, 0x370) = -1;
    M2C_FIELD(temp_s0, s32 *, 0x374) = -1;
    goto block_12;
block_11:
    func_0019F340();
    func_00129E00((s32) temp_s0, 0);
block_12:
    temp_a0 = M2C_FIELD(temp_s2, s32 *, 0);
    if (temp_a0 != 0) {
        func_001B2608(temp_a0, M2C_FIELD(temp_s0, s128 *, 0), (s32) temp_s0);
    }
    var_s1_2 = temp_s0 + 0x380;
    goto loop_18;
    do {
    func_00129E00((s32) var_s1_2, (s32) temp_s0);
    temp_v0_3 = M2C_FIELD(temp_s2, s32 *, 0);
    if (temp_v0_3 == 0) {
        goto block_17;
    }
    func_001B2608(temp_v0_3, M2C_FIELD(var_s1_2, s128 *, 0), (s32) var_s1_2);
block_17:
    var_s1_2 += 0x380;
loop_18:
    } while (func_0019F340() == 0);
    func_0019F408();
    func_0019F088(temp_v0);
    return temp_s2;
}
