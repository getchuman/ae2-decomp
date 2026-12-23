#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);

extern f32 D_003B2164[];

void func_00268110(s32 arg0) {
    Sprite *temp_v0;

    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 0xA;
    temp_v0->unkC = -1;
    set_colors(temp_v0, M2C_FIELD(arg0, s128 *, 0x2D0));
    ((VecUnion *) &temp_v0->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    temp_v0->unk30 = vec_set(1.0f / D_003B2164[0], 1.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, s128 *, 0x2D0) = vec_add(M2C_FIELD(arg0, s128 *, 0x2D0), vec_scale(vec_sub(vec_set(0.0f, 0.0f, 0.0f, 255.0f), M2C_FIELD(arg0, s128 *, 0x2D0)), 0.01f));
}
