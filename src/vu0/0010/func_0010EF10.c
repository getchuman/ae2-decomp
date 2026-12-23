#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 func_001DA978(s32);
s32 func_001E4548(s32, f32);
s32 func_001FE670(s32);
s32 func_001FE690(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FF128(s32);
s32 func_002087A8(s32);
s128 func_002C3370(void);

s32 func_0010EF10(s32 arg0) {
    f32 temp_f20;
    s128 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    s32 var_s1;

    temp_s3 = func_001FEE50(arg0);
    temp_s2 = func_001FEE58(arg0);
    var_s1 = func_001FF128(arg0);
    if (var_s1 == 5) {
        var_a2 = 0x80;
        temp_v1 = low_word(M2C_MEMBER(element_10((void *) (M2C_MEMBER(&D_003B20A0, s32 *, 0xA0)), M2C_MEMBER((M2C_MEMBER((M2C_MEMBER(&D_003B20A0, s32 *, 0xA0)), s32 *, 0x884) * 4 + (M2C_MEMBER(&D_003B20A0, s32 *, 0xA0))), s32 *, 0x800) + 2), s128 *, 0));
        if (temp_v1 != 8) {
            var_a2 = 0x12;
            if (temp_v1 != 7) {
                var_a2 = 2;
                if ((u32) (temp_v1 - 3) >= 2U) {
                    if (temp_v1 == 1) {
                        temp_s0 = func_002C3370();
                        temp_f20 = low_float(vec_distance_xz(temp_s0, mat_apply(func_002087A8(M2C_MEMBER(func_001FE690(temp_s3), s32 *, 0)), vec_unit_w())));
                        temp_v0 = func_001E4548(func_001FE670(temp_s3), temp_f20);
                        var_a2 = 0xC;
                        if (temp_v0 != 2) {
                            var_a2 = ((temp_v0 ^ 1) == 0) ? 4 : 2;
                        }
                    } else {
                        var_a2 = 4;
                    }
                }
            }
        }
        var_s1 = 4;
        M2C_MEMBER(temp_s2, s32 *, 0xC) = (s32) (M2C_MEMBER(temp_s2, s32 *, 0xC) | var_a2);
    }
    temp_s0_2 = low_word(M2C_MEMBER(element_10((void *) (M2C_MEMBER(&D_003B20A0, s32 *, 0xA0)), M2C_MEMBER((M2C_MEMBER((M2C_MEMBER(&D_003B20A0, s32 *, 0xA0)), s32 *, 0x884) * 4 + (M2C_MEMBER(&D_003B20A0, s32 *, 0xA0))), s32 *, 0x800) + 1), s128 *, 0));
    if (temp_s0_2 == func_001DA978(M2C_MEMBER(temp_s2, s32 *, 0))) {
        M2C_MEMBER(temp_s2, s32 *, 0xC) = (s32) (M2C_MEMBER(temp_s2, s32 *, 0xC) | 0x100);
    }
    return var_s1;
}
