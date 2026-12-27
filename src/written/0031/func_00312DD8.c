#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s32 func_001A39B8(s32, s32, s32);

extern s32 D_00534618;
extern void *D_00535A80;
extern s32 D_00535BF8;
extern M2C_UNK D_00535C00[];
extern M2C_UNK D_00535C08[];
extern M2C_UNK D_00535C10[];
extern void *D_00535C38;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

/* Matching device: preserve the pointer reload after mat_identity and the order of initialization stores.
 * The empty barriers keep these stores separate. The v1 clobber leaves a0 for the matrix temporary. */
void func_00312DD8(s128 arg0) {
    s128 w;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s2;
    u32 temp_v1_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s3;
    void *temp_s4;
    void *temp_v0_5;

    temp_a0 = M2C_MEMBER(D_00535C38, s32 *, 0x20);
    ((struct { u8 a[1632]; s32 f; u8 z[28]; } *) D_00535BF8)[temp_a0].f = temp_a0;
    temp_s0 = (void *)D_00535BF8 + (M2C_MEMBER(D_00535C38, s32 *, 0x20) * 0x680);
    temp_s1 = temp_s0 + 0x80;
    M2C_MEMBER(temp_s0, s32 *, 0) = 3;
    M2C_MEMBER(temp_s0, s32 *, 4) = 3;
    temp_s4 = temp_s0 + 0x460;
    temp_s3 = temp_s0 + 0x120;

    M2C_MEMBER(temp_s0, s32 *, 8) = 0;
    M2C_MEMBER(temp_s0, s32 *, 0xC) = 0;
    M2C_MEMBER(temp_s0, s32 *, 0x10) = 0;
    M2C_MEMBER(temp_s0, s32 *, 0x18) = 0;
    M2C_MEMBER(temp_s0, s32 *, 0x1C) = 0;
    M2C_MEMBER(temp_s0, s32 *, 0x14) = 0;
    M2C_MEMBER(temp_s1, s32 *, 0x40) = 0;
    M2C_MEMBER(temp_s0, f32 *, 0x30) = 0;
    M2C_MEMBER(temp_s0, f32 *, 0x24) = 0;
    M2C_MEMBER(temp_s0, f32 *, 0x2C) = 0;
    M2C_MEMBER(temp_s0, f32 *, 0x28) = 0;
    M2C_MEMBER(temp_s1, void **, 4) = NULL;
    M2C_MEMBER(temp_s1, void **, 0) = NULL;
    if (M2C_MEMBER(D_00535C38, s32 *, 0x20) == 0) {
        temp_v0 = func_001A39B8(0xF0, (s32) (void *)D_00535C00, D_00534618);
        M2C_MEMBER(temp_s1, void **, 0) = NULL;
        M2C_MEMBER(temp_s1, s32 *, 4) = temp_v0;
        for (var_s2 = 0; var_s2 < 6; var_s2++) {
            temp_v0_2 = func_001A39B8(0x110, (s32) (void *)D_00535C08, D_00534618);
            M2C_MEMBER(((s32) (temp_s0) + 0x104 + var_s2 * 0x4), s32 *, 0) = temp_v0_2;
            M2C_MEMBER(temp_v0_2, s32 *, 0x60) = 0;
            M2C_MEMBER(temp_v0_2, s32 *, 0x84) = 0;
        }
        temp_v0 = M2C_MEMBER(temp_s1, s32 *, 4);
        mat_identity((void *)temp_v0);
        __asm__ volatile("" : : : "$3");
        __asm__ volatile("" : : : "memory");
        temp_v1 = M2C_MEMBER(temp_s1, s32 *, 4);
        M2C_MEMBER(temp_v1, s32 *, 0x54) = -1;
        M2C_MEMBER(temp_v1, f32 *, 0x60) = 100.0f;
        M2C_MEMBER(temp_v1, s32 *, 0x5C) = 0;
        M2C_MEMBER(temp_v1, s32 *, 0x64) = 0;
        M2C_MEMBER(temp_v1, s32 *, 0x68) = 0;
        M2C_MEMBER(temp_v1, s32 *, 0x70) = 0;
        M2C_MEMBER(temp_v1, s32 *, 0x74) = 0;
        M2C_MEMBER(temp_v1, s32 *, 0x6C) = 0;
        M2C_MEMBER(temp_v1, s32 *, 0x7C) = 0;
        M2C_MEMBER(temp_v1, s32 *, 0xE8) = 0;
        M2C_MEMBER(temp_v1, s32 *, 0x58) = 0;
        M2C_MEMBER(temp_v1, s32 *, 0x80) = 0;
        M2C_MEMBER(temp_v1, Vector *, 0xC0).q = vec_unit_w();
        temp_v0_4 = M2C_MEMBER(temp_s1, s32 *, 4);
        M2C_MEMBER(temp_v0_4, s32 *, 0x84) = 0;
        M2C_MEMBER(temp_v0_4, s32 *, 0x88) = 0;
        M2C_MEMBER(temp_v0_4, s32 *, 0x98) = 0;
        M2C_MEMBER(temp_v0_4, s32 *, 0xE4) = 0;
        M2C_MEMBER(temp_v0_4, s32 *, 0x8C) = 0;
        M2C_MEMBER(temp_v0_4, f32 *, 0xE0) = 0;
        M2C_MEMBER(temp_s1, f32 *, 0x74) = 0;
        M2C_MEMBER(temp_s1, f32 *, 0x14) = (f32) 3.1415926f;
        __asm__ volatile("" : : : "memory");
        M2C_MEMBER(temp_s1, f32 *, 0xC) = (f32) 3.1415926f;
        M2C_MEMBER(temp_s1, s32 *, 0x34) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x60) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x78) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x64) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x6C) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x70) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x68) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x1C) = 0;
    } else {
        M2C_MEMBER(temp_s1, void **, 4) = NULL;
        temp_v0_5 = (void *) func_001A39B8(0xD0, (s32) (void *)D_00535C10, D_00534618);
        M2C_MEMBER(temp_v0_5, s32 *, 0x68) = 0;
        M2C_MEMBER(temp_v0_5, s32 *, 0x58) = 0;
        M2C_MEMBER(temp_s1, f32 *, 0x14) = (f32) 3.1415926f;
        __asm__ volatile("" : : : "memory");
        M2C_MEMBER(temp_s1, s32 *, 0x68) = 0;
        __asm__ volatile("" : : : "memory");
        M2C_MEMBER(temp_s1, void **, 0) = temp_v0_5;
        M2C_MEMBER(temp_s1, f32 *, 0xC) = (f32) 3.1415926f;
        M2C_MEMBER(temp_s1, s32 *, 0x38) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x60) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x78) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x64) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x6C) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x70) = 0;
        M2C_MEMBER(temp_s1, f32 *, 0x74) = 0;
        M2C_MEMBER(temp_s1, s32 *, 0x34) = 0;
    }
    M2C_MEMBER(temp_s4, f32 *, 0) = random_unit();
    M2C_MEMBER(temp_s4, f32 *, 8) = random_unit();
    M2C_MEMBER(temp_s4, s32 *, 0x24) = 0x2B;
    __asm__ volatile("" : : : "memory");
    if (M2C_MEMBER(D_00535C38, s32 *, 0x20) == 0) {
        M2C_MEMBER(temp_s4, s32 *, 0x24) = 0;
    }
    if (((u32) M2C_MEMBER(D_00535A80, u32 *, 0xA0) < 2U) && (M2C_MEMBER(D_00535C38, s32 *, 0x20) == 4)) {
        M2C_MEMBER(temp_s4, s32 *, 0x24) = 1;
    }
    temp_v1_2 = M2C_MEMBER(D_00535A80, u32 *, 0xA0);
    if (((temp_v1_2 == 0) || (temp_v1_2 == 2)) && (M2C_MEMBER(D_00535C38, s32 *, 0x20) == 7)) {
        M2C_MEMBER(temp_s4, s32 *, 0x24) = 2;
    }
    M2C_MEMBER(temp_s4, s32 *, 0x2C) = 0;
    M2C_MEMBER(temp_s4, s32 *, 0x34) = 0;
    M2C_MEMBER(temp_s4, s32 *, 0x44) = 0;
    M2C_MEMBER(temp_s4, s32 *, 0x48) = (s32) (M2C_MEMBER(D_00535C38, s32 *, 0x20) * 5);
    M2C_MEMBER(temp_s4, Vector *, 0x10).q = vec_unit_w();
    M2C_MEMBER(temp_s3, Vector *, 0x60).q = vec_unit_w();
    if (M2C_MEMBER(D_00535C38, s32 *, 0x20) == 0) {
        M2C_MEMBER(temp_s3, Vector *, 0x60).q = vec_axis_y();
    }
    M2C_MEMBER(temp_s3, Vector *, 0x80).q = vec_unit_w();
    M2C_MEMBER(temp_s3, Vector *, 0x90).q = vec_unit_w();
    M2C_MEMBER(temp_s3, s32 *, 0x13C) = 1;
    M2C_MEMBER(temp_s3, s32 *, 0xC4) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0xC8) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0xD8) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0x134) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0x110) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0x130) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0x144) = 0;
    M2C_MEMBER(temp_s3, Vector *, 0x180).q = vec_unit_w();
    w = vec_unit_w();
    M2C_MEMBER(temp_s3, Vector *, 0).q = arg0;
    M2C_MEMBER(temp_s3, s32 *, 0x284) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0x288) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0x28C) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0x290) = 0;
    M2C_MEMBER(temp_s3, s32 *, 0x294) = 0;
    M2C_MEMBER(temp_s3, Vector *, 0x190).q = w;
    M2C_MEMBER(temp_s3, s32 *, 0x280) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x20) = (s32) (M2C_MEMBER(D_00535C38, s32 *, 0x20) + 1);
}
