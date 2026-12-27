#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern f32 D_00535504;
extern f32 D_00535508;
extern f32 D_0053550C;
extern f32 D_00535510;
extern f32 D_00535514;
extern f32 D_00535518;

typedef union { s128 q; f32 f[4]; } Vector;

void func_00235AD0(s32 parent, s32 self) {
    /* Matching devices: retain the original argument/vector registers and stack spills. */
    register s32 arg1 __asm__("$6") = self;
    register s32 arg0 __asm__("$7") = parent;
    volatile s128 scratch[2];
    s128 prev;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f4;
    s128 temp_a0_2;
    register s128 temp_v0_2 __asm__("$2");
    s128 temp_v0_3;
    s128 temp_v1;

    if (M2C_MEMBER(arg1, s32 *, 0x24) == 1) {
        M2C_MEMBER(arg1, s8 *, 0xC5) = 0;
        M2C_MEMBER(arg1, Vector *, 0x70).q = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        temp_v0_2 = vec_set(0.0f, D_00535504, 0.0f, 0.0f);
        M2C_MEMBER(arg1, Vector *, 0x50).q = temp_v0_2;
        M2C_MEMBER(arg1, f32 *, 0x4C) = (f32) D_00535510;
        M2C_MEMBER(arg1, f32 *, 0xA0) = 0.0f;
        return;
    }
    temp_f1 = M2C_MEMBER(arg1, f32 *, 0xA0);
    M2C_MEMBER(arg1, s8 *, 0xC5) = 1;
    M2C_MEMBER(arg1, f32 *, 0xA0) = (f32) (temp_f1 + ((128.0f - temp_f1) * 0.1f));
    temp_a0_2 = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    prev = M2C_MEMBER(arg1, Vector *, 0x70).q;
    scratch[0] = temp_a0_2;
    temp_v0_3 = vec_sub(temp_a0_2, prev);
    scratch[1] = temp_v0_3;
    temp_v1 = vec_scale(temp_v0_3, D_00535514);
    scratch[1] = temp_v1;
    temp_v0_2 = vec_add(M2C_MEMBER(arg1, Vector *, 0x90).q, temp_v1);
    M2C_MEMBER(arg1, Vector *, 0x90).q = temp_v0_2;
    M2C_MEMBER(arg1, Vector *, 0x70).q = vec_add(M2C_MEMBER(arg1, Vector *, 0x70).q, temp_v0_2);
    M2C_MEMBER(arg1, Vector *, 0x90).q = vec_scale(M2C_MEMBER(arg1, Vector *, 0x90).q, D_00535518);
    M2C_MEMBER(arg1, f32 *, 0x74) = (f32) (1.0f / M2C_MEMBER(arg1, f32 *, 0x70));
    /* Keep the reciprocal store before the parent flag read. */
    __asm__ volatile("" ::: "memory");
    if (M2C_MEMBER(arg0, u16 *, 0x202) != 0) {
        M2C_MEMBER(arg1, Vector *, 0x70).q = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    }
    temp_f2 = M2C_MEMBER(arg1, f32 *, 0x54) + D_00535508;
    temp_f4 = M2C_MEMBER(arg1, f32 *, 0x4C) + temp_f2;
    M2C_MEMBER(arg1, f32 *, 0x54) = temp_f2;
    M2C_MEMBER(arg1, f32 *, 0x4C) = temp_f4;
    M2C_MEMBER(arg1, f32 *, 0x48) = (f32) (M2C_MEMBER(arg1, f32 *, 0x48) + M2C_MEMBER(arg1, f32 *, 0x50));
    if ((temp_f2 >= 0.0f) && (temp_f4 > 0.0f)) {
        M2C_MEMBER(arg1, f32 *, 0x4C) = 0.0f;
        M2C_MEMBER(arg1, f32 *, 0x54) = (f32) (temp_f2 * D_0053550C);
    }
}
