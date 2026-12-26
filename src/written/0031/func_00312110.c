#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s128 func_001B79C0(s32);
s128 func_001DA898(s32);
s32 func_00281290(s128, s128);
void func_00312798(s32, s32, s128);
void func_00338F00(s32, s32);
void func_0033A390(s32, s32);
s32 func_0033ABF8(s32, s32);

extern M2C_UNK D_00524160[];

s128 func_00312110(s32 arg0, s32 arg1, s128 arg2) {
    Pair64 c_0;
    Pair64 c_10;
    f32 sp20_x;
    s128 var_v0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;

    c_0 = M2C_MEMBER((void *)D_00524160, Pair64 *, 0x0);
    c_10 = M2C_MEMBER((void *)D_00524160, Pair64 *, 0x10);
    func_0033A390(arg0, arg1);
    temp_v0 = func_0033ABF8(arg0, arg1);
    if (temp_v0 & 1) {
        temp_v1 = M2C_MEMBER(arg1, s32 *, 0x2D4);
        if (temp_v1 != 1) {
            if (temp_v1 >= 2) {
                goto block_14;
            }
            if (temp_v1 != 0) {
                goto block_14;
            }
            if (M2C_MEMBER(arg1, s32 *, 0x2C0) & 0x04000000) {
                sp20_x = vec_x(vec_dot(func_001DA898(arg0), vec_normalize(M2C_MEMBER(arg1, s128 *, 0x330))));
                var_v0 = (s128) 0;
                if (sp20_x > 0.0f) {
                    return var_v0;
                }
            }
            if (M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x20000000) {
                temp_v1_2 = M2C_MEMBER(arg1, s32 *, 0x2CC);
                if (temp_v1_2 & 1) {
                    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (temp_v1_2 & ~1);
                    func_00281290(*(s128 *) &c_0, M2C_MEMBER(arg1, s128 *, 0x340));
                } else {
                    s128 v0 = *(s128 *) &c_10;
                    s128 v1 = M2C_MEMBER(arg1, s128 *, 0x340);
                    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (temp_v1_2 | 1);
                    func_00281290(v0, v1);
                }
            }
            M2C_MEMBER(arg1, s32 *, 0x2D4) = 1;
        }
        func_00312798(arg0, arg1, arg2);
        if (!(M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x20000000)) {
            M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) | 1);
        }
    block_14:
        if (!(vec_is_zero(M2C_MEMBER(arg1, s128 *, 0x270)) == 0 || !(M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x01000000))) {
            M2C_MEMBER(arg1, s32 *, 0x2B4) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2B4) | 1);
        }
        M2C_MEMBER(arg1, f32 *, 0x3E4) = float_max(M2C_MEMBER(arg1, f32 *, 0x3E4) - 2.5f, 0.0f);
        if (M2C_MEMBER(arg1, f32 *, 0x3E0) == 0.0f || !(M2C_MEMBER(arg1, s32 *, 0x2BC) & 0x10)) {
            goto block_20;
        }
        func_001B79C0(0x894);
    }
block_20:
    if (temp_v0 & 2) {
        M2C_MEMBER(arg1, f32 *, 0x3E4) = float_max(M2C_MEMBER(arg1, f32 *, 0x3E4) - 2.5f, 0.0f);
        if (M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x80) {
            M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) ((M2C_MEMBER(arg1, s32 *, 0x2CC) | 0x20000000) & ~1);
            func_00338F00(arg0, arg1);
        }
        if (M2C_MEMBER(arg1, f32 *, 0x3E0) == 0.0f || !(M2C_MEMBER(arg1, s32 *, 0x2BC) & 0x10)) {
            goto block_26;
        }
        func_001B79C0(0x894);
    }
block_26:
    if (!(!(M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x01000000) || !(M2C_MEMBER(arg1, s32 *, 0x2B4) & 1))) {
        if (temp_v0 == 0) return 0;
        return vec_with_word_x((s128) 0, 1);
    }
    var_v0 = 3;
    if (temp_v0 == 0) {
        var_v0 = (s128) 0;
    }
    return var_v0;
}
