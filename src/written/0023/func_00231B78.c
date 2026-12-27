#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00231B50(s32, s32, s32, s32);

void func_00231B78(s32 arg0, s32 arg1) {
    u8 sp[0x10];
    /* Matching devices: preserve coordinate load order and register allocation. */
    register f32 x __asm__("$f2");
    register f32 y __asm__("$f0");
    register f32 z __asm__("$f3");
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f20;
    s32 var_a2;
    s32 var_a3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    void *var_a0;
    void *var_a1;
    var_s3 = arg0;
    var_s1 = arg1;
    var_s2 = 0;
    M2C_FIELD(var_s3, s32 *, 0x1400) = 0;
    M2C_FIELD(var_s3, f32 *, 0x1408) = 0.5f;
    M2C_FIELD(var_s3, s32 *, 0x1404) = 0;
    do {
        var_f20 = (f32)var_s2;
        var_s0 = 0;
        do {
            temp_f1 = M2C_FIELD(var_s3, f32 *, 0x1408);
            temp_f1_2 = temp_f1 * (f32) var_s0;
            x = M2C_FIELD(var_s1, volatile f32 *, 0);
            y = M2C_FIELD(var_s1, volatile f32 *, 4);
            z = M2C_FIELD(var_s1, f32 *, 8);
            M2C_FIELD(sp, f32 *, 0x8) = z;
            M2C_FIELD(sp, s32 *, 0xC) = 0;
            M2C_FIELD(sp, f32 *, 0x4) = y - (temp_f1 * var_f20);
            M2C_FIELD(sp, f32 *, 0x0) = x + temp_f1_2;
            func_00231B50(var_s3, var_s0, var_s2, (s32) sp);
            var_s0 += 1;
        } while (var_s0 < 8);
        var_s2 += 1;
        var_a3 = 0;
    } while (var_s2 < 0xA);
    var_s2 = 0;
    var_a2 = var_s3;
    do {
        var_a1 = (void *)(var_a2 + 0x500);
        var_a0 = (void *)(var_a3 + var_s3 + 0xA00);
        var_s0 = 7;
        do {
            M2C_FIELD(var_a0, s32 *, 0) = 0;
            var_s0 -= 1;
            M2C_FIELD(var_a0, s32 *, 4) = 0;
            M2C_FIELD(var_a0, s32 *, 8) = 0;
            M2C_FIELD(var_a0, s32 *, 0xC) = 0;
            var_a0 += 0x10;
            /* Finish clearing this record before copying the next vector. */
            __asm__ volatile("" ::: "memory");
            M2C_FIELD(var_a1, s64 *, 0) = (s64) M2C_FIELD(var_a1, s64 *, -0x500);
            M2C_FIELD(var_a1, s64 *, 8) = (s64) M2C_FIELD(var_a1, s64 *, -0x4F8);
            var_a1 += 0x10;
        } while (var_s0 >= 0);
        var_s2 += 1;
        var_a2 += 0x80;
        var_a3 += 0x80;
    } while (var_s2 < 0xA);
}
