#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"

s32 func_0018A3F8(s32);
void func_002EF0A0(s32);
s32 func_0034BE40(s128);

extern f32 D_003B2164[];
extern M2C_UNK D_004D6540[];
extern M2C_UNK D_004D6550[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002EF278(s32 arg0, s32 arg1) {
    s32 var_s1;
    u32 temp_v1;
    s32 height, width;
    Sprite *temp_v0;
    /* Match the texture table pointer register. */
    register void *temp_v0_2 __asm__("$2");

    temp_v1 = M2C_FIELD(arg0, u32 *, 0x120);
    var_s1 = 0;
    switch (temp_v1) {
    case 0:
    case 3:
        var_s1 = 2;
        if (arg1 != 0) {
            func_002EF0A0(arg0);
        }
        break;
    case 1:
    case 4:
        var_s1 = 5;
        break;
    case 2:
        var_s1 = 4;
        break;
    case 5:
        if (arg1 != 0) {
            func_002EF0A0(arg0);
        }
        var_s1 = 3;
        break;
    }
    temp_v0 = (Sprite *)func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 0x2D;
    temp_v0->unkC = func_0034BE40(M2C_FIELD(((void *)D_004D6540 + (var_s1 << 5)), Vector *, 0).q);
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    temp_v0_2 = (void *)D_004D6550 + (var_s1 << 5);
    width = M2C_FIELD(temp_v0_2, u16 *, 0);
    height = M2C_FIELD(temp_v0_2, u16 *, 4);
    temp_v0->unk86 = (s16) (height * 0x10);
    temp_v0->unk84 = (s16) (width * 0x10);
    temp_v0->unk80 = 0;
    temp_v0->unk82 = 0;
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk30)->v = vec_set(0.65f / D_003B2164[0], 0.3f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    temp_v0->unk88 = (f32) (M2C_FIELD(arg0, f32 *, 0x128) * 12.566369f);
    temp_v0->unk8C = 0.0f;
}
