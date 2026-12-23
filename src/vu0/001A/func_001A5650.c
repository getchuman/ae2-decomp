#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"

Sprite *func_0018A3F8(s32);
f32 func_001A2C40(f32);
s32 func_0034BE98(s32);
extern s32 D_003B20E4[];
extern M2C_UNK D_004FAA98[];

void func_001A5650(void) {
    f32 var_f2;
    s32 temp_s1;
    u32 temp_hi;
    Sprite *temp_v0;
    f32 var_f2x;
    temp_hi = (u32) (D_003B20E4[0] * 7) % 360U;
    if (temp_hi >= 0) {
        var_f2 = (f32) temp_hi;
    } else {
        var_f2x = 2.0f * (f32) ((temp_hi & 1) | (temp_hi >> 1));
    }
    temp_s1 = M2C_BITWISE(s32, M2C_BITWISE(f32, ((func_001A2C40((var_f2 * 3.1415926f * 0.0055555553f) - 1.5707963f) * 54.0f) + 74.0f)));
    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unkC = func_0034BE98((s32) (void *)D_004FAA98);
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, (f32) temp_s1));
    temp_v0->unk70 = 0x44;
    temp_v0->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    temp_v0->unk84 = 0x1010;
    temp_v0->unk86 = 0x210;
    temp_v0->unk80 = 0;
    temp_v0->unk82 = 0;
    temp_v0->unk30 = vec_set(0.5f, 0.07142857f, 0.0f, 0.0f);
    temp_v0->unk10 = vec_set(0.5f, 0.6428571f, 0.0f, 0.0f);
}
