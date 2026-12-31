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

static inline s32 in_range(s32 kind) {
    return kind >= 0x16 && kind < 0x19;
}

s128 func_0028DE20(s32 arg0) {
    s32 kind;
    s32 amount;
    s32 enabled;
    s32 is4;
    f32 scale;

    if (M2C_FIELD(arg0, s8 *, 0x218) != 0 && M2C_FIELD(arg0, s8 *, 0x218) != 4) {
        if (M2C_FIELD(arg0, s8 *, 0x21A) != 0) {
            return 0;
        }
        kind = low_word(script_arg(2));
        amount = low_word(script_arg(3));
        if (M2C_FIELD(arg0, s32 *, 0x210) == 6) {
            if (kind != 7 && (amount & 0xFF) > 0) {
                enabled = 1;
                if (D_003E08FC[0] == 2) {
                    enabled = in_range(kind) == 0;
                }
                if (enabled) {
                    is4 = D_003E08FC[0] == 4;
                    func_0028C6D0(arg0);
                    scale = is4 ? 2.0f : 0.75f;
                    func_002812C0(is4 ? M2C_FIELD((void *) D_0051E780, s128 *, 0) : M2C_FIELD((void *) D_0051E790, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x330), (s128) 0, scale);
                    func_00272058(scale * 0.3f, 11.6f, 0.7f, 0x1D);
                    M2C_FIELD(arg0, s8 *, 0x218) = 4;
                    M2C_FIELD(arg0, s32 *, 0x2FC) = 0x14;
                    M2C_FIELD(arg0, s128 *, 0x3F0) = (s128) 0;
                    func_001B7A88(0x183, M2C_FIELD(arg0, s128 *, 0x330), 2.0f);
                    if (is4) {
                        func_001B7A88(0x179, M2C_FIELD(arg0, s128 *, 0x330), 2.0f);
                    }
                    return vec_with_word_x((s128) 0, 2);
                }
            }
        }
    }
    return 0;
}
