#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001B7A88(s32, s128, f32);
void func_00272058(f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0028C6D0(s32);

extern s32 D_003E08FC[];
extern M2C_UNK D_0051E780[];
extern M2C_UNK D_0051E790[];

s128 func_0028DE20(s32 arg0) {
    void *keyPtr;
    s128 key;
    f32 temp_f12;
    f32 scale;
    s128 result;
    s32 temp_a2;
    s32 temp_v1_3;
    s32 var_s0;
    s32 mode4;
    s32 enabled;
    s8 temp_v1;
    /* Matching device: test the second flag in v1, preserving the zero fallback. */
    register s32 flag __asm__("$3");

    var_s0 = arg0;
    temp_v1 = M2C_FIELD(var_s0, s8 *, 0x218);
    if (temp_v1 != 0) {
        result = (s128) 0;
        if (temp_v1 != 4) {
            flag = M2C_FIELD(var_s0, s8 *, 0x21A);
            if (flag != 0) goto early;
            temp_a2 = low_word(script_arg(2));
            temp_v1_3 = low_word(script_arg(3));
            result = (s128) 0;
            if (M2C_FIELD(var_s0, s32 *, 0x210) == 6) {
                if ((temp_a2 != 7) && ((temp_v1_3 & 0xFF) > 0)) {
                    enabled = 1;
                    if (D_003E08FC[0] == 2) {
                        enabled = (u32)(temp_a2 - 0x16) < 3U;
                        /* Keep the range test separate from its inversion. */
                        __asm__("" : "+r"(enabled));
                        enabled = !enabled;
                    }
                    if (enabled != 0) {
                        scale = 2.0f;
                        mode4 = D_003E08FC[0] == 4;
                        func_0028C6D0(arg0);
                        if (mode4 == 0) {
                            scale = 0.75f;
                        }
                        /* Preserve separate tests for the scale and the effect key. */
                        __asm__ volatile("" : "+r"(mode4));
                        if (mode4 != 0) {
                            keyPtr = (void *)D_0051E780;
                        } else {
                            keyPtr = (void *)D_0051E790;
                        }
                        key = M2C_FIELD(keyPtr, s128 *, 0);
                        /* Load the key before evaluating the remaining arguments. */
                        __asm__ volatile("" : : "r"(key));
                        func_002812C0(key, M2C_FIELD(var_s0, s128 *, 0x330), (s128) 0, scale);
                        temp_f12 = scale * 0.3f;
                        scale = 2.0f;
                        func_00272058(temp_f12, 11.6f, 0.7f, 0x1D);
                        M2C_FIELD(var_s0, s8 *, 0x218) = 4;
                        M2C_FIELD(var_s0, s32 *, 0x2FC) = 0x14;
                        M2C_FIELD(var_s0, s128 *, 0x3F0) = (s128) 0;
                        func_001B7A88(0x183, M2C_FIELD(var_s0, s128 *, 0x330), 2.0f);
                        if (mode4 != 0) {
                            func_001B7A88(0x179, M2C_FIELD(var_s0, s128 *, 0x330), 2.0f);
                        }
                        return vec_with_word_x((s128) 0, 2);
                    }
                    goto fallback;
                }
                goto fallback;
            }
        }
early:
        return result;
    }
fallback:
    result = (s128) 0;
    return result;
}
