#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00281EC8(s32, s32);
s128 func_00334C68(void *);
s32 func_00335098(void *);
void func_003350C0(void *);
s32 func_00342F38(s128);
void *func_00343410(s32, s128);
s32 func_003480D0(s128);
void func_00348A68(void *);
extern M2C_UNK D_005226C0[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002FC890(void *arg0) {
    u8 sp[0x140] __attribute__((aligned(16)));
    /* Matching device: pin list, check, and transform registers. Empty
     * barriers preserve scheduling of initialization and matrix stores. */
    register void *var_a3 __asm__("$7");
    s128 temp_a0;
    s128 temp_a0_2;
    s128 temp_a1;
    s128 temp_a2_2;
    s32 temp_a4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_s1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_v0_4;
    void *dst;
    register s32 check __asm__("$3");
    void *var_a0;
    register s128 temp_a0_2x __asm__("$4");

    var_s1 = 0;
    temp_s0 = M2C_MEMBER(arg0, void **, 0x730);
    temp_s2 = temp_s0 + 0x1C0;
    if (!(M2C_MEMBER(temp_s0, s32 *, 0x720) & 7) && (func_00335098(temp_s0 + 0x7D0) != 0)) {
        __asm__("" : "+r"(temp_s0));
        M2C_MEMBER(sp, s32 *, 0x80) = 0;
        var_a0 = temp_s0 + 0x210;
        M2C_MEMBER(sp, s32 *, 0x84) = 0;
        __asm__ volatile("");
        M2C_MEMBER(sp, s32 *, 0x88) = 0;
        var_a3 = (sp + 0x90);
        M2C_MEMBER(sp, s32 *, 0x8C) = 0;
        var_a2 = 0;
        do {
            temp_a1 = M2C_MEMBER(var_a0, Vector *, 0).q;
            var_a0 += 0x10;
            var_a2 += 1;
            if (vec_is_nonzero(temp_a1) != 0) {
                M2C_MEMBER(var_a3, Vector *, 0).q = temp_a1;
                var_a3 = (s8 *)((s8 *)var_a3 + 0x10);
                var_s1 += 1;
            }
        } while (var_a2 < 8);
        temp_a0 = M2C_MEMBER(temp_s2, Vector *, 0xD0).q;
        if (vec_is_nonzero(temp_a0) != 0) {
            temp_v0 = var_s1 * 0x10;
            var_s1 += 1;
            M2C_MEMBER(((void *)((u32)temp_v0 + (u32)sp)), Vector *, 0x90).q = temp_a0;
        }
        temp_a0_2 = M2C_MEMBER(temp_s2, Vector *, 0xE0).q;
        if (vec_is_nonzero(temp_a0_2) != 0) {
            temp_v0_2 = var_s1 * 0x10;
            var_s1 += 1;
            M2C_MEMBER(((void *)((u32)temp_v0_2 + (u32)sp)), Vector *, 0x90).q = temp_a0_2;
        }
        dst = sp;
        M2C_MEMBER(sp, s32 *, 0x8C) = var_s1;
        temp_s0_2 = temp_s2 + 0x150;
        mat_copy(dst, temp_s0_2);
        M2C_MEMBER(sp, s32 *, 0x44) = func_003480D0(func_00334C68(M2C_MEMBER(arg0, void **, 0x730) + 0x7D0));
        temp_a4 = func_00342F38(M2C_MEMBER(temp_s2, s128 *, 0xF0));
        M2C_MEMBER(sp, s32 *, 0x40) = temp_a4;
        M2C_MEMBER(sp, f32 *, 0x48) = M2C_MEMBER(temp_s2, f32 *, 0x190);
        M2C_MEMBER(sp, s32 *, 0x4C) = 0xB07;
        func_00348A68(sp);
        check = M2C_MEMBER(temp_s2, s32 *, 4);
        if (check != 0) {
            func_003350C0(temp_s0_2);
        }
        temp_v0_4 = func_00343410(M2C_MEMBER(sp, s32 *, 0x40), M2C_MEMBER((void *)D_005226C0, Vector *, 0).q);
        M2C_MEMBER((void *)0x70003000, s64 *, 0x210) = (s64) M2C_MEMBER(temp_v0_4, s64 *, 0);
        M2C_MEMBER((void *)0x70003000, s64 *, 0x218) = (s64) M2C_MEMBER(temp_v0_4, s64 *, 8);
        M2C_MEMBER((void *)0x70003000, s64 *, 0x220) = (s64) M2C_MEMBER(temp_v0_4, s64 *, 0x10);
        M2C_MEMBER((void *)0x70003000, s64 *, 0x228) = (s64) M2C_MEMBER(temp_v0_4, s64 *, 0x18);
        M2C_MEMBER((void *)0x70003000, s64 *, 0x230) = (s64) M2C_MEMBER(temp_v0_4, s64 *, 0x20);
        M2C_MEMBER((void *)0x70003000, s64 *, 0x238) = (s64) M2C_MEMBER(temp_v0_4, s64 *, 0x28);
        M2C_MEMBER((void *)0x70003000, s64 *, 0x240) = (s64) M2C_MEMBER(temp_v0_4, s64 *, 0x30);
        M2C_MEMBER((void *)0x70003000, s64 *, 0x248) = (s64) M2C_MEMBER(temp_v0_4, s64 *, 0x38);
        temp_a2_2 = vec_set(4.16f, 0.0f, 0.0f, 1.0f);
        temp_a0_2x = mat_apply((void *)0x70003210, temp_a2_2);
        __asm__("" : "+r"(temp_a0_2x));
        mat_identity((void *)0x70003210);
        M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = temp_a0_2x;
        func_00281EC8(M2C_MEMBER(temp_s2, s32 *, 0x198), 0x70003210);
    }
}
