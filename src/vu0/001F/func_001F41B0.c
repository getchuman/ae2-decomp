#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"

f32 func_001A2C40(f32);
u8 func_001B7A88(s32, s128, f32);
s32 func_001E7328(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001E7328_inline(s32 a0) { return func_001E7328(a0); }
s32 func_001E7330(s32);
static inline s32 func_001E7330_inline(s32 a0) { return func_001E7330(a0); }
s16 func_001E73E0(s32, s32, s32);
static inline void func_001E73E0_inline(s32 a0, s32 a1, s32 a2) { func_001E73E0(a0, a1, a2); }
s128 func_00207D60(s32);
s32 func_002087A8(s32);
s32 func_00281290(s128, s128);
extern M2C_UNK D_00512390[];
extern M2C_UNK D_005123A0[];
extern f32 D_0052E540;
extern f32 D_0052E544;
extern f32 D_0052E548;
extern f32 D_0052E54C;
extern f32 D_0052E550;
extern f32 D_0052E554;
extern f32 D_0052E558;
extern f32 D_0052E55C;
extern f32 D_0052E560;
extern f32 D_0052E564;
extern f32 D_0052E568;
extern f32 D_0052E56C;
extern s32 D_00534574;

s32 func_001F41B0(s32 arg0, s32 arg1) {
    f32 value3;
    s32 value1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    s128 temp_s0;
    s32 temp_v1;
    f32 value2;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x20);
    if (D_00534574 > temp_v1) {
        if ((temp_v1 % 60) == 0) {
            value1 = func_002087A8(M2C_FIELD(func_001E7330_inline(arg0), s32 *, 4));
            temp_s0 = mat_apply(value1, vec_unit_w());
            func_00281290(M2C_FIELD((void *)D_00512390, s128 *, 0), temp_s0);
            func_001B7A88(0x1C9, temp_s0, 1.0f);
        }
        matrix_push();
        matrix_identity();
        value3 = func_001A2C40(((f32) M2C_FIELD(arg1, s32 *, 0x20) * D_0052E540) - D_0052E544);
        matrix_rotate_x(value3 * D_0052E548);
        matrix_rotate_z(func_001A2C40(((f32) M2C_FIELD(arg1, s32 *, 0x20) * D_0052E54C) - D_0052E550) * D_0052E554);
        goto block_8;
    }
    if (temp_v1 < (0x20 + D_00534574)) {
        temp_f22 = (f32) (temp_v1 - D_00534574) * 0.03125f;
        if (temp_v1 == D_00534574) {
            func_00281290(M2C_FIELD((void *)D_005123A0, s128 *, 0), func_00207D60(func_001E7328_inline(arg0)));
        }
        matrix_push();
        matrix_identity();
        temp_f21 = D_0052E558;
        matrix_rotate_x((func_001A2C40(temp_f22 * temp_f21)) * D_0052E560 * func_001A2C40(((f32) M2C_FIELD(arg1, s32 *, 0x20) * D_0052E55C) - temp_f21));
        temp_f21_2 = D_0052E564;
        temp_f20_2 = func_001A2C40(temp_f22 * temp_f21_2);
        value2 = func_001A2C40(((f32) M2C_FIELD(arg1, s32 *, 0x20) * D_0052E568) - temp_f21_2);
        matrix_rotate_z(temp_f20_2 * D_0052E56C * value2);
block_8:
        func_001E73E0_inline(arg0, (s32) matrix_top(), 0);
        matrix_pop();
        return 0;
    }
    return -1;
}
