#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 func_001A2C40(f32);
void func_001C9108(s32, f32);
void func_001C91E8(s32, f32);
void func_001C9550(s32, s128);
s128 func_0026DDF0(s128, s128, f32);
void func_00296DF8(s32, s32, f32);
void func_00296E78(s32, s32, s32, f32);
s32 func_002C3218(void);
s32 func_002C3258(s32);
s32 func_002C66B0(void);

extern s8 D_00536664;
typedef struct { f32 f0; f32 f4; f32 f8; u8 p0[0x4]; } T005DF9E0;
extern T005DF9E0 D_005DF9E0;
extern M2C_UNK D_005DF9F0[];

void func_00292E48(s32 arg0) {
    /* Matching device: retain the original floating-point registers across the height test. */
    register f32 y __asm__("$f3");
    register f32 temp_f0 __asm__("$f0");
    f32 temp_f0_2;
    register f32 testVelocity __asm__("$f4");
    f32 temp_f1;
    f32 temp_f20;
    f32 velocityY;
    f32 newVelocityY;
    f32 vy;
    s32 state;
    s32 state11;
    s32 otherState;
    s32 var_s2;
    s32 temp_v0;

    var_s2 = 0;
    temp_v0 = func_002C3258(0);
    if (M2C_MEMBER(temp_v0, s8 *, 0xA04) == 0) {
        goto block_3;
    }
    if (!(M2C_MEMBER(arg0, f32 *, 0x64) < M2C_MEMBER(temp_v0, f32 *, 0xA20))) {
        goto block_3;
    }
    var_s2 = 1;
block_3:
    state = M2C_MEMBER(arg0, s32 *, 0x2B0);
    if (state == 6) {
        goto block_6;
    }
    state11 = 11;
    if (state != state11) {
        goto block_9;
    }
    /* Keep the second state comparison and reuse its constant on the fallthrough path. */
    __asm__ volatile("" : "+r"(state) : "r"(state11));
    goto block_7;
block_6:
    if (M2C_MEMBER(arg0, s8 *, 0x2C0) != 0) {
        goto block_9;
    }
    state11 = 11;
block_7:
    if (state != state11) {
        goto block_18;
    }
    if (M2C_MEMBER(arg0, s8 *, 0x2C0) == 0) {
        goto block_18;
    }
block_9:
    if (func_002C3218() != 3) {
        goto block_12;
    }
    func_00296DF8(arg0, 1, 1.0f);
    goto block_13;
block_12:
    func_00296DF8(arg0, 0, 1.0f);
block_13:
    if (var_s2 != 0) {
        M2C_MEMBER(arg0, f32 *, 0x2D8) = 0.4f;
    } else {
        M2C_MEMBER(arg0, f32 *, 0x2D8) = 1.0f;
    }
block_18:
    M2C_MEMBER(arg0, f32 *, 0x60) = (f32) ((D_005DF9E0.f0 * 0.8f) + (M2C_MEMBER(arg0, f32 *, 0x60) * 0.2f));
    M2C_MEMBER(arg0, f32 *, 0x68) = (f32) ((D_005DF9E0.f8 * 0.8f) + (M2C_MEMBER(arg0, f32 *, 0x68) * 0.2f));
    M2C_MEMBER(arg0, f32 *, 0x6C) = 1.0f;
    velocityY = M2C_MEMBER(arg0, f32 *, 0x84);
    if (var_s2 != 0) {
        M2C_MEMBER(arg0, f32 *, 0x84) = velocityY + -0.019999996f;
    } else {
        M2C_MEMBER(arg0, f32 *, 0x84) = velocityY + -0.059999992f;
    }
    if (func_002C66B0() < 0) {
        goto block_24;
    }
    goto block_44;
block_24:
    if (M2C_MEMBER(arg0, s32 *, 0x3AC) >= 0xC) {
        goto block_30;
    }
    otherState = M2C_MEMBER(temp_v0, s32 *, 0x364);
    if (otherState == 5) {
        goto block_29;
    }
    if (otherState == 0xA) {
        goto block_29;
    }
    if (otherState != 0xF) {
        goto block_36;
    }
block_29:
block_30:
    M2C_MEMBER(arg0, s32 *, 0x54) = 1;
    func_00296E78(arg0, 5, 0, 1.0f);
    M2C_MEMBER(arg0, f32 *, 0x80) = (f32) (M2C_MEMBER(arg0, f32 *, 0x80) * 0.5f);
    M2C_MEMBER(arg0, f32 *, 0x84) = (f32) 0.49999998f;
    M2C_MEMBER(arg0, f32 *, 0x88) = (f32) (M2C_MEMBER(arg0, f32 *, 0x88) * 0.5f);
    if (D_00536664 != 0) {
        goto block_34;
    }
    if (0.8f < vec_x(vec_length(M2C_MEMBER((void *)D_005DF9F0, s128 *, 0)))) {
        goto block_33;
    }
    goto block_44;
block_33:
block_34:
    y = M2C_MEMBER(arg0, f32 *, 0x64);
    newVelocityY = 0.69999993f;
    goto block_42;
block_36:
    if (D_00536664 == 0) {
        goto block_38;
    }
    if (M2C_MEMBER((void *)D_005DF9F0, f32 *, 4) < -0.009999998f) {
        goto block_40;
    }
block_38:
    y = M2C_MEMBER(arg0, f32 *, 0x64);
    vy = M2C_MEMBER(arg0, f32 *, 0x84);
    testVelocity = vy;
    if (!(2.9999998f < ((y + testVelocity) - D_005DF9E0.f4))) {
        goto block_45;
    }
block_40:
    M2C_MEMBER(arg0, s32 *, 0x54) = 1;
    func_00296E78(arg0, 5, 0, 1.0f);
    M2C_MEMBER(arg0, f32 *, 0x80) = (f32) (M2C_MEMBER(arg0, f32 *, 0x80) * 0.5f);
    M2C_MEMBER(arg0, f32 *, 0x88) = (f32) (M2C_MEMBER(arg0, f32 *, 0x88) * 0.5f);
    vy = M2C_MEMBER(arg0, f32 *, 0x84);
    temp_f1 = float_abs(vy);
    /* Keep the height load after the velocity updates, in the branch delay slot. */
    __asm__ volatile("" ::: "memory");
    y = M2C_MEMBER(arg0, f32 *, 0x64);
    if (!(temp_f1 < 0.1f)) {
        goto block_45;
    }
    newVelocityY = 0.3f;
block_42:
    M2C_MEMBER(arg0, f32 *, 0x84) = newVelocityY;
    vy = newVelocityY;
    goto block_45;
block_44:
    y = M2C_MEMBER(arg0, f32 *, 0x64);
    vy = M2C_MEMBER(arg0, f32 *, 0x84);
block_45:
    temp_f0 = y + vy;
    if (!(temp_f0 < D_005DF9E0.f4)) {
        goto block_50;
    }
    temp_f1 = float_clamp(D_005DF9E0.f4 - temp_f0, 0.0f, 0.49999998f);
    if (D_00536664 == 0) {
        goto block_48;
    }
    temp_f0_2 = vy + temp_f1;
    M2C_MEMBER(arg0, f32 *, 0x84) = temp_f0_2;
    vy = temp_f0_2;
block_48:
    M2C_MEMBER(arg0, f32 *, 0x64) = D_005DF9E0.f4;
    if (!(vy < 0.0f)) {
        goto block_50;
    }
    M2C_MEMBER(arg0, f32 *, 0x84) = 0.0f;
block_50:
    if (M2C_MEMBER(arg0, s32 *, 0x3A8) != 0) {
        goto block_52;
    }
    M2C_MEMBER(arg0, s128 *, 0x70) = func_0026DDF0(M2C_MEMBER(arg0, s128 *, 0x70), M2C_MEMBER(temp_v0, s128 *, 0x8E0), 0.05235987f);
block_52:
    temp_f20 = (func_001A2C40((float_clamp((f32) M2C_MEMBER(temp_v0, s32 *, 0x964) * 0.015625f, 0.0f, 1.0f) * 3.1415926f) - 1.5707963f) * -0.6981316f) - M2C_MEMBER(temp_v0, f32 *, 0x570);
    func_001C91E8(0x70003290, -M2C_MEMBER(temp_v0, f32 *, 0x578));
    func_001C9108(0x70003250, temp_f20);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x280) = vec_set(0.0f, 0.4f, -0.49999998f, 1.0f);
    mat_mul((void *) (0x70003250), (void *) (0x70003250), (void *) (0x70003290));
    mat_set_scale((void *) (0x700032D0), (f32) 0.8f);
    mat_mul((void *) (0x70003250), (void *) (0x700032D0), (void *) (0x70003250));
    mat_mul((void *) (0x70003210), (void *) (temp_v0 + 0x590), (void *) (0x70003250));
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_set(0.0f, M2C_MEMBER(temp_v0, f32 *, 0x564) * 8.0f, 0.0f, 1.0f);
    func_001C9550(arg0 + 0xD0, M2C_MEMBER(arg0, s128 *, 0x70));
    M2C_MEMBER(arg0, s128 *, 0x100) = (s128) M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
    return;
}
