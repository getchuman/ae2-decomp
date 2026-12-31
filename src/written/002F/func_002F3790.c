#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"

Sprite *sprite_new(s32);

extern void *D_00535A80;
extern s128 D_00521D40[3];

void func_002F3790(s32 arg0, f32 fraction, f32 x, f32 y, f32 alpha) {
    s128 palette[3];
    s128 color;
    Sprite *sprite;

    __builtin_memcpy(palette, D_00521D40, sizeof(palette));
    if ((u32) (M2C_FIELD(D_00535A80, s32 *, 0xDC) - 3) < 2U) {
        color = palette[(s32) (2.0f * fraction)];
        color = vec_set(low_float(color), low_float(prot3w(color)), low_float(pcpyud_a0(color)), alpha);
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unkC = -1;
        sprite->unk8 = arg0;
        set_colors(sprite, color_set(0.0f, 0.0f, 0.0f, alpha));
        ((VecUnion *) &sprite->unk10)->v = vec_set(x + -0.043f, (y + 0.04f) - 0.003f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(0.083f / D_003B20A0.width_ratio, 0.0109999991f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = (s32) (arg0 + 1);
        sprite->unkC = -1;
        set_colors(sprite, color);
        ((VecUnion *) &sprite->unk10)->v = vec_set(x - 0.04f, y + 0.04f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set((fraction * 0.08f) / D_003B20A0.width_ratio, 0.008f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
}
