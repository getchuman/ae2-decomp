#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s128 func_001A41B0(s32);
void func_001AD330(s32, s128, s32, s32);
s128 func_00320360(s32, s32);
s32 func_00335B18(s32, s32);
s32 func_00335CD8(s128, s128, f32);
void func_00335D40(s32, s128, s128, f32);
s32 func_0034BE98(s32);
s32 func_00394048(s32, s32, s32, ...);
typedef struct { s32 f0; u8 p0[0xC]; } T004DAAA0;
extern T004DAAA0 D_004DAAA0;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; u8 p0[0x18]; s32 f30; s32 f34; s32 f38; s32 f3C; u8 p1[0x10]; s32 f50; u8 p2[0xB4]; s32 f108; s32 f10C; s32 f110; s32 f114; s32 f118; u8 p3[0x4]; s128 f120; s32 f130; s32 f134; u8 p4[0x8]; s32 f140; u8 p5[0x4]; s32 f148; } T004DAFC0;
extern T004DAFC0 D_004DAFC0;
extern M2C_UNK D_00524ED0[];
extern M2C_UNK D_00524EE0[];
extern s32 D_0053479C;
extern s32 D_00535C40;
typedef struct { s32 a; s32 b; } Pair4;

void func_0031FF88(void) {
    s32 i;
    u8 sp[0x40];
    s8 *var_s0;
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    void *var_s0_3;
    void *var_v0;
    for (i = 0; ((Pair4 *) &D_004DAAA0)[i].a != 0; i++) {
        ((Pair4 *) &D_004DAAA0)[i].b = func_0034BE98(((Pair4 *) &D_004DAAA0)[i].a);
    }
    temp_v0 = func_001A3868(0x320, (s32) (void *)D_00524ED0, D_0053479C);
    D_00535C40 = temp_v0;
    for (var_s1 = 0; var_s1 < 0xA; var_s1++) {
        temp_a2 = var_s1;
        func_00394048((s32) sp, (s32) (void *)D_00524EE0, temp_a2);
        temp_a0 = ((s32) (temp_v0) + var_s1 * 0x50);
        temp_a2_2 = ((s32) (temp_v0) + var_s1 * 0x50);
        func_001AD330(temp_a0, func_001A41B0((s32) sp), temp_a2_2, (s32) func_00320360);
    }
    D_004DAFC0.f0 = 0;
    D_004DAFC0.f120 = 0;
    D_004DAFC0.f4 = 0;
    D_004DAFC0.f8 = 0;
    D_004DAFC0.fC = 0;
    D_004DAFC0.f10 = 0;
    D_004DAFC0.f14 = 0;
    D_004DAFC0.f30 = 0;
    D_004DAFC0.f34 = 0;
    D_004DAFC0.f38 = 0;
    D_004DAFC0.f3C = 0;
    D_004DAFC0.f50 = 0;
    D_004DAFC0.f130 = 0;
    D_004DAFC0.f134 = 0;
    D_004DAFC0.f140 = 0;
    D_004DAFC0.f148 = 0;
    for (var_s1_2 = 0; var_s1_2 < 2; var_s1_2++) {
        temp_v0_2 = func_00335CD8(0, 0, 1.0f);
        ((struct { u8 h[0x84]; struct { s32 b; u8 c[0x3c]; } e[1]; } *) (&D_004DAFC0))->e[var_s1_2].b = temp_v0_2;
        func_00335D40(temp_v0_2, 0, 0, 0.9995f);
        temp_v0_3 = func_00335B18(6, 1);
        ((struct { u8 h[0x88]; struct { s32 b; u8 c[0x3c]; } e[1]; } *) (&D_004DAFC0))->e[var_s1_2].b = temp_v0_3;
        ((struct { u8 h[0x80]; struct { s32 b; u8 c[0x3c]; } e[1]; } *) (&D_004DAFC0))->e[var_s1_2].b = 0;
    }
    for (var_s1 = 0; var_s1 < 2; var_s1++) {
        ((struct { u8 h[0x100]; struct { s32 b; } e[1]; } *) (&D_004DAFC0))->e[var_s1].b = 0;
    }
    D_004DAFC0.f108 = 0;
    D_004DAFC0.f114 = 0;
    D_004DAFC0.f118 = 0;
    D_004DAFC0.f10C = 0;
    D_004DAFC0.f110 = 0;
    return;
}
