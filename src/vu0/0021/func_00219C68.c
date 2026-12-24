#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);

extern f32 D_003B2164[];
extern M2C_UNK D_003EE850[];
extern f32 D_005352EC;

void func_00219C68(s32 arg0) {
    VecUnion v_;
    Sprite *temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x4EE) != 1) {
        v_.v = vec_sub(M2C_FIELD((void *)D_003EE850, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x480));
        v_.v = vec_scale(v_.v, D_005352EC);
        M2C_FIELD(arg0, s128 *, 0x480) = vec_add(M2C_FIELD(arg0, s128 *, 0x480), v_.v);
        temp_v0 = func_0018A3F8(0);
        temp_v0->unk4 = 1;
        temp_v0->unk8 = 2;
        temp_v0->unkC = -1;
        set_colors(temp_v0, M2C_FIELD(arg0, s128 *, 0x480));
        temp_v0->unk70 = 0x46;
        ((VecUnion *) &temp_v0->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        ((VecUnion *) &temp_v0->unk30)->v = vec_set(1.0f / D_003B2164[0], 1.0f, 0.0f, 0.0f);
    }
}
