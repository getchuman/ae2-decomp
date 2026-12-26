#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
f32 func_0031D7F0(s32, s32);
s32 func_00394048(s32, s32, s32, ...);
s32 func_0039459C(s32, s32);

extern M2C_UNK D_00524400[];
extern s32 D_00535A80;
extern s32 D_00535BF8;

/* matching device: random_below with the bound held in s6 across the loop. */
static inline s32 choose(s32 n) {
    register s32 bound __asm__("$22") = n;
    s32 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x");
    __asm__ volatile("vrnext.x $vf1,R");
    __asm__ volatile("vrnext.x $vf1,R");
    __asm__ volatile("vrnext.x $vf1,R");
    __asm__ volatile("cfc2 %0,$vi20" : "=r"(r));
    r <<= 9;
    __asm__ volatile("multu %0,%1" : : "r"(r), "r"(bound));
    __asm__ volatile("mfhi %0" : "=r"(r));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return r;
}

void func_00313638(void) {
    u8 sp[0x10];
    s32 data;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_hi;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    void *var_s2;
    register s32 limit __asm__("$22");

    limit = 2;
    var_s2 = (void *) D_00535BF8 + 0x680;
    for (var_s3 = 0; var_s3 < 0xA; var_s3++) {
        data = D_00535A80;
        temp_hi = var_s3 % 5;
        temp_a2 = var_s3 >= 5;
        var_s0 = var_s3 / 5;
        M2C_MEMBER(var_s2, s32 *, 0x88) = temp_a2;
        var_s0 *= 0x15790;
        temp_a3 = temp_hi + 1;
        M2C_MEMBER(var_s2, s32 *, 0xC0) = temp_a3;
        var_s0 += temp_hi * 0x130;
        var_s0 += data;
        func_00394048((s32) sp, (s32) (void *)D_00524400, temp_a2, temp_a3);
        var_s0 += 0x15290;
        func_0039459C((s32) (var_s2 + 0x670), (s32) sp);
        var_s1 = M2C_MEMBER(var_s0, s32 *, 0x10C);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), s32 *, 0x90) = (s32) (var_s1 - 1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x54) = func_0031D7F0(0x1B, var_s1);
        var_s1 = M2C_MEMBER(var_s0, s32 *, 0xEC);
        M2C_MEMBER(var_s2, f32 *, 0x98) = func_0031D7F0(0, var_s1);
        M2C_MEMBER(var_s2, f32 *, 0x9C) = func_0031D7F0(1, var_s1);
        M2C_MEMBER(var_s2, f32 *, 0xA0) = func_0031D7F0(2, var_s1);
        M2C_MEMBER(var_s2, f32 *, 0xA4) = func_0031D7F0(3, var_s1);
        var_s1 = M2C_MEMBER(var_s0, s32 *, 0xF0);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), s32 *, 0x8C) = (s32) (var_s1 - 1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0) = func_0031D7F0(5, var_s1);
        var_s1 = M2C_MEMBER(var_s0, s32 *, 0xF8);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x14) = func_0031D7F0(0xF, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x34) = func_0031D7F0(0x16, var_s1);
        var_s1 = M2C_MEMBER(var_s0, s32 *, 0x100);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x3C) = func_0031D7F0(0x18, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), s32 *, 0x24) = (s32) func_0031D7F0(0x13, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x2C) = func_0031D7F0(0x14, var_s1);
        var_s1 = M2C_MEMBER(var_s0, s32 *, 0xFC);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x30) = func_0031D7F0(0x15, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x20) = func_0031D7F0(0x12, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x1C) = func_0031D7F0(0x11, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x5C) = func_0031D7F0(0x1C, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x60) = func_0031D7F0(0x1D, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x64) = func_0031D7F0(0x1E, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x94) = func_0031D7F0(0xD, var_s1);
        var_s1 = M2C_MEMBER(var_s0, s32 *, 0xF4);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), s32 *, 0x98) = 0;
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x10) = func_0031D7F0(0xE, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x18) = func_0031D7F0(0x10, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x38) = func_0031D7F0(0x17, M2C_MEMBER(var_s0, s32 *, 0x104));
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), s32 *, 0x40) = (s32) func_0031D7F0(0x19, M2C_MEMBER(var_s0, s32 *, 0x114)) - 1;
        var_s1 = M2C_MEMBER(var_s0, s32 *, 0x108);
        M2C_MEMBER(var_s2, f32 *, 0xAC) = func_0031D7F0(0x20, var_s1);
        M2C_MEMBER(var_s2, f32 *, 0xB0) = func_0031D7F0(0x21, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x7C) = func_0031D7F0(0x22, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x80) = func_0031D7F0(0x23, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x88) = func_0031D7F0(0x24, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x84) = func_0031D7F0(0x25, var_s1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), s32 *, 0x44) = (s32) func_0031D7F0(0x1A, M2C_MEMBER(var_s0, s32 *, 0x110));
        M2C_MEMBER(var_s2, f32 *, 0xAC) = (f32) 2.8f;
        M2C_MEMBER(var_s2, f32 *, 0xB0) = 7.0f;
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x80) = 10.0f;
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x84) = 2.5f;
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x7C) = 5.0f;
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x88) = 3.0f;
        if (M2C_MEMBER(var_s2, s32 *, 0xC0) == 5) {
            M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x88) = 5.0f;
            M2C_MEMBER(var_s2, f32 *, 0xAC) = 3.0f;
            M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x84) = 3.5f;
        }
        M2C_MEMBER(var_s2, f32 *, 0xA8) = func_0031D7F0(4, 1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), s32 *, 0x68) = choose(limit);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x6C) = func_0031D7F0(9, 1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x70) = func_0031D7F0(0xA, 1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x74) = func_0031D7F0(0xB, 1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0x78) = func_0031D7F0(0xC, 1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 4) = func_0031D7F0(6, 1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 8) = func_0031D7F0(8, 1);
        M2C_MEMBER(M2C_MEMBER(var_s2, void **, 0x80), f32 *, 0xC) = func_0031D7F0(7, 1);
        M2C_MEMBER(var_s2, s32 *, 0x26C) = M2C_MEMBER(var_s2, s32 *, 0x264) = M2C_MEMBER(var_s2, s128 *, 0x1C0) = M2C_MEMBER(var_s2, s32 *, 0xFC) = 0;
        var_s2 += 0x680;
    }
}
