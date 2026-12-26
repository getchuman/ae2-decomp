#include "matrix_store_rotation.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
s32 func_001B7A08(s32, s32, s32);
s64 func_00223290(void);
f32 func_002232C0(void);
f32 func_00223368(void);
s32 func_002240D8(s32);
void func_00224138(s32, s32);
void func_00224158(s32, s32, s32);
void func_002294E0(s32);
s32 func_00249FA0(s32, s32, s32, s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_00281620(s32, s128);
s32 func_0034BE40(s128);
s32 func_0038F000(s64, s32);

extern M2C_UNK D_00517968[];
extern M2C_UNK D_00517980[];
extern M2C_UNK D_00517990[];
extern s16 D_005353B0;
extern M2C_UNK D_005353C8[];
extern f32 D_005353D0;
extern f32 D_005353D4;
extern f32 D_005353D8;
extern M2C_UNK D_005BA580[];

typedef struct { s64 id; s64 index; } Pair64;

void func_00229048(Pair64 arg0) {
    s128 hoisted, axis;
    s128 a;
    s128 b;
    /* Match scheduling of the Z axis construction and the destination pointer. */
    register s128 high __asm__("$5");
    s128 low;
    u8 sp[0xA0] __attribute__((aligned(16)));
    s8 *var_a1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 var_f2;
    register s128 *var_a0 __asm__("$4");
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v1_2;
    s128 temp_v1_6;
    s128 temp_v1_8;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;
    s32 var_v1;
    void *temp_v0;
    void *temp_v0_5;

    temp_v0 = (void *)func_00249FA0((s32) &arg0, (s32) (void *)D_005353C8, 0x8D, (s32) (void *)D_00517968);
    temp_a0 = M2C_MEMBER(temp_v0, s32 *, 0x30);
    temp_v1 = M2C_MEMBER(temp_v0, s32 *, 0) + 1;
    M2C_MEMBER(temp_v0, s32 *, 0) = temp_v1;
    M2C_MEMBER(temp_v0, f32 *, 4) = (f32) (M2C_MEMBER(temp_v0, f32 *, 4) + 1.0f);
    switch (temp_a0) {
    case 0:
        if (temp_v1 == 1) {
            var_f2 = 1.0f;
            if (func_00223368() < 0.1f) {
                var_f2 = 10.0f;
            }
            hoisted = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            temp_s1 = func_002812C0(M2C_MEMBER((void *)D_00517980, s128 *, 0), M2C_MEMBER(temp_v0, s128 *, 0x10), hoisted, D_005353D0 * var_f2);
            func_001B7A08(0x177, 0x7D0, 0x7D0);
            temp_f21 = func_002232C0();
            temp_f20 = func_002232C0();
            temp_v0_2 = vec_set(temp_f21, temp_f20, func_002232C0(), 0.0f);
            M2C_MEMBER(sp, s128 *, 0x10) = temp_v0_2;
            temp_v1_2 = vec_scale(temp_v0_2, D_005353D4);
            M2C_MEMBER(sp, s128 *, 0x10) = temp_v1_2;
            temp_v0_3 = vec_add(M2C_MEMBER(temp_v0, s128 *, 0x10), temp_v1_2);
            M2C_MEMBER(sp, s128 *, 0x0) = temp_v0_3;
            func_00281620(temp_s1, temp_v0_3);
        }
        if (func_0038F000(func_00223290(), 0x64) == 3) {
            func_002294E0((s32) &arg0);
        }
        return;
    case 1:
        func_00224158(func_002240D8(1), 0x42, 0xA);
        temp_s0 = func_002240D8(1);
        func_00224138(temp_s0, func_0034BE40(M2C_MEMBER((void *)D_00517990, s128 *, 0)));
        func_00224158(func_002240D8(1), 0x42, 0x48);
        M2C_MEMBER((void *)D_005BA580, s128 *, 0) = vec_set(-D_005353D8, -D_005353D8, 0.0f, 1.0f);
        M2C_MEMBER((void *)D_005BA580, s128 *, 0x10) = vec_set(D_005353D8, -D_005353D8, 0.0f, 1.0f);
        M2C_MEMBER((void *)D_005BA580, s128 *, 0x20) = vec_set(-D_005353D8, D_005353D8, 0.0f, 1.0f);
        M2C_MEMBER((void *)D_005BA580, s128 *, 0x30) = vec_set(D_005353D8, D_005353D8, 0.0f, 1.0f);
        high = ppacw(0.0f, 1.0f);
        low = ppacw(0.0f, 0.0f);
        axis = ppacwn(high, low);
        a = M2C_MEMBER(temp_v0, s128 *, 0x10);
        b = M2C_MEMBER(temp_v0, s128 *, 0x20);
        func_001B2B10(func_001B28A8(axis, vec_normalize(vec_sub(a, b))));
        mat_store_rotation_at((s128 *)(sp + 0x20));
        var_a1 = (void *)D_005BA580;
        var_a0 = (s128 *)(sp + 0x60);
        var_v1 = 3;
        do {
            M2C_MEMBER(var_a0, s128 *, 0) = mat_apply((sp + 0x20), M2C_MEMBER(var_a1, s128 *, 0));
            var_a1 = (s8 *)((s8 *)var_a1 + 0x10);
            var_a0 = (s128 *)((s8 *)var_a0 + 0x10);
            var_v1 -= 1;
        } while (var_v1 >= 0);
        temp_f20_2 = float_clamp(128.0f - M2C_MEMBER(temp_v0, f32 *, 4), 0.0f, 128.0f);
        temp_v0_5 = (void *)func_002240D8(1);
        M2C_MEMBER(temp_v0_5, s128 *, 0x20) = vec_add(M2C_MEMBER(temp_v0, s128 *, 0x10), M2C_MEMBER(sp, s128 *, 0x60));
        M2C_MEMBER(temp_v0_5, s128 *, 0x60) = vec_add(M2C_MEMBER(temp_v0, s128 *, 0x10), M2C_MEMBER(sp, s128 *, 0x70));
        M2C_MEMBER(temp_v0_5, s128 *, 0xA0) = vec_add(M2C_MEMBER(temp_v0, s128 *, 0x10), M2C_MEMBER(sp, s128 *, 0x80));
        M2C_MEMBER(temp_v0_5, s128 *, 0xE0) = vec_add(M2C_MEMBER(temp_v0, s128 *, 0x10), M2C_MEMBER(sp, s128 *, 0x90));
        temp_v1_6 = vec_set(1.0f, 1.0f, 1.0f, 1.0f);
        M2C_MEMBER(temp_v0_5, s128 *, 0xF0) = temp_v1_6;
        M2C_MEMBER(temp_v0_5, s128 *, 0xB0) = temp_v1_6;
        M2C_MEMBER(temp_v0_5, s128 *, 0x70) = temp_v1_6;
        M2C_MEMBER(temp_v0_5, s128 *, 0x30) = temp_v1_6;
        M2C_MEMBER(temp_v0_5, s128 *, 0x40) = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
        M2C_MEMBER(temp_v0_5, s128 *, 0x80) = vec_set(0.0f, 1.0f, 1.0f, 0.0f);
        M2C_MEMBER(temp_v0_5, s128 *, 0xC0) = vec_set(1.0f, 0.0f, 1.0f, 0.0f);
        M2C_MEMBER(temp_v0_5, s128 *, 0x100) = vec_set(1.0f, 1.0f, 1.0f, 0.0f);
        temp_v1_8 = vec_set(128.0f, 128.0f, 128.0f, temp_f20_2);
        M2C_MEMBER(temp_v0_5, s128 *, 0x110) = temp_v1_8;
        M2C_MEMBER(temp_v0_5, s128 *, 0xD0) = temp_v1_8;
        M2C_MEMBER(temp_v0_5, s128 *, 0x90) = temp_v1_8;
        M2C_MEMBER(temp_v0_5, s128 *, 0x50) = temp_v1_8;
        if (D_005353B0 > 0) {
            func_002294E0((s32) &arg0);
            return;
        }
        if (M2C_MEMBER(temp_v0, s32 *, 0) >= 0x65) {
            func_002294E0((s32) &arg0);
        }
        break;
    }
}
