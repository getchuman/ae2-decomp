#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "any_field.h"
Sprite *func_0018A3F8(s32);
s32 func_0034BE40(s128);

extern f32 D_003B2164[];
extern M2C_UNK D_00521AA0[];

void func_002EF9A8(void) {
    Sprite *temp_v0;

    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 2;
    temp_v0->unkC = func_0034BE40(M2C_FIELD((void *)D_00521AA0, AnyField *, 0).v);
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    temp_v0->unk84 = 0x2000;
    temp_v0->unk86 = 0x1800;
    temp_v0->unk80 = 0;
    temp_v0->unk82 = 0;
    temp_v0->unk30 = vec_set(1.0f / D_003B2164[0], 0.875f, 0.0f, 0.0f);
    temp_v0->unk10 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    temp_v0->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
}
