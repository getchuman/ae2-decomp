#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"
Sprite *sprite_new(s32);
s32 texture_find(s128);

extern VecUnion D_00522760;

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
    M2C_FIELD(temp_s1, f32 *, 0x884) = (f32) (temp_f1 + ((1.0f - temp_f1) * 0.15000004f));
    temp_v0 = sprite_new(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 0xFFFF;
    temp_v0->unkC = texture_find(D_00522760.v);
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk30)->v = vec_set(0.22460938f, M2C_FIELD(temp_s1, f32 *, 0x884) * EUROPE(0.08035714f, 0.0703125f), 0.0f, 0.0f);
    temp_v0->unk80 = 0xA00;
    temp_v0->unk84 = 0x730;
    temp_v0->unk86 = 0x240;
    temp_v0->unk82 = 0;
    ((VecUnion *) &temp_v0->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    goto block_6;
block_5:
    M2C_FIELD(temp_s1, f32 *, 0x884) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x884) * 0.85f);
block_6:
    if (M2C_FIELD(arg0, s32 *, 0x9BC) != 0) {
        goto block_9;
    }
    temp_v0 = sprite_new(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 0xFFFE;
    temp_v0->unkC = -1;
    temp_v0->unk70 = 0x46;
    set_colors(temp_v0, color_set(90.0f, 128.0f, 180.0f, M2C_FIELD(temp_s1, f32 *, 0x884) * 80.0f));
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk30)->v = vec_set(1.0f / D_003B20A0.width_ratio, 1.0f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
block_8:
block_9:
    return;
}
