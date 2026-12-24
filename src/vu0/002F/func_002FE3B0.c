#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s32 func_0034BE40(s128);

extern f32 D_003B2164[];
typedef union {
    s128 q;
    f32 f[4];
    s32 w[4];
    s64 d[2];
} ScriptValue;

extern ScriptValue D_00522760;
extern f32 D_00532BF8;
extern f32 D_00532BFC;
extern f32 D_00532C00;

void func_002FE3B0(s32 arg0) {
    f32 temp_f1;
    void *temp_s1;
    Sprite *temp_v0;

    temp_s1 = M2C_FIELD(arg0, void **, 0x730);
    if (M2C_FIELD(temp_s1, s32 *, 0x720) & 7) {
        goto block_8;
    }
    if ((u32) (M2C_FIELD(temp_s1, s32 *, 0x880) - 2) < 2U) {
        goto block_3;
    }
    goto block_5;
block_3:
    temp_f1 = M2C_FIELD(temp_s1, f32 *, 0x884);
    M2C_FIELD(temp_s1, f32 *, 0x884) = (f32) (temp_f1 + ((1.0f - temp_f1) * D_00532BF8));
    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 0xFFFF;
    temp_v0->unkC = func_0034BE40(D_00522760.q);
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk30)->v = vec_set(0.22460938f, M2C_FIELD(temp_s1, f32 *, 0x884) * D_00532BFC, 0.0f, 0.0f);
    temp_v0->unk80 = 0xA00;
    temp_v0->unk84 = 0x730;
    temp_v0->unk86 = 0x240;
    temp_v0->unk82 = 0;
    ((VecUnion *) &temp_v0->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    goto block_6;
block_5:
    M2C_FIELD(temp_s1, f32 *, 0x884) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x884) * D_00532C00);
block_6:
    if (M2C_FIELD(arg0, s32 *, 0x9BC) != 0) {
        goto block_9;
    }
    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 0xFFFE;
    temp_v0->unkC = -1;
    temp_v0->unk70 = 0x46;
    set_colors(temp_v0, color_set(90.0f, 128.0f, 180.0f, M2C_FIELD(temp_s1, f32 *, 0x884) * 80.0f));
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk30)->v = vec_set(1.0f / D_003B2164[0], 1.0f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
block_8:
block_9:
    return;
}
