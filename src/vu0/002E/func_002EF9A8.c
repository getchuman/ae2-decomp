#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "any_field.h"
#include "game.h"
#include "version.h"
Sprite *sprite_new(s32);
s32 texture_find(s128);

extern M2C_UNK D_00521AA0[];

void func_002EF9A8(void) {
    Sprite *temp_v0;

    temp_v0 = sprite_new(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 2;
    temp_v0->unkC = texture_find(M2C_FIELD((void *)D_00521AA0, AnyField *, 0).v);
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    temp_v0->unk84 = 0x2000;
    temp_v0->unk86 = BY_VERSION(0x1800, 0x1C00);
    temp_v0->unk80 = 0;
    temp_v0->unk82 = 0;
#ifdef VERSION_SCPS_15025
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
#endif
    ((VecUnion *) &temp_v0->unk30)->v = vec_set(1.0f / D_003B20A0.width_ratio, BY_VERSION(0.875f, 1.0f), 0.0f, 0.0f);
#ifndef VERSION_SCPS_15025
    ((VecUnion *) &temp_v0->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
#endif
    ((VecUnion *) &temp_v0->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
}
