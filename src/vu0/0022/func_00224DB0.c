#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);

extern f32 D_003B2164[];

s32 func_00224DB0(s128 arg0) {
    Sprite *temp_v0;

    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 1;
    temp_v0->unkC = -1;
    set_colors(temp_v0, arg0);
    ((VecUnion *) &temp_v0->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    temp_v0->unk30 = vec_set(1.0f / D_003B2164[0], 1.0f, 0.0f, 0.0f);
    temp_v0->unk70 = 0x46;
    return (s32) temp_v0;
}
