#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"
Sprite *sprite_new(s32);
s32 func_002FE190(s32);
s32 texture_find_text(s32);

extern M2C_UNK D_00522A10[];
extern M2C_UNK D_00522A20[];
extern M2C_UNK D_00522A30[];

void func_00301360(s32 arg0, s32 arg1) {
    f32 width;
    f32 startX;
    f32 x;
    s32 column;
    s32 row;
    s32 texture;
    Sprite *sprite;
    f32 y;
    f32 step;

    if (M2C_MEMBER(arg0, s32 *, 0x3F0) == 0xB) {
        if (M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x730), s32 *, 0x898) != 0) {
            texture = texture_find_text((s32) (void *)D_00522A10);
        } else if (func_002FE190(arg0) == 0) {
            texture = texture_find_text((s32) (void *)D_00522A20);
        } else {
            texture = texture_find_text((s32) (void *)D_00522A30);
        }
    } else {
        texture = texture_find_text((s32) (void *)D_00522A20);
    }
    y = 0.0f;
    width = 0.19999999f;
    step = 0.25f;

    startX = M2C_MEMBER(arg0, f32 *, 0x74C);
    for (row = 0; row < 4; row++) {
        x = startX;
        for (column = 0; column < 5; column++) {
            sprite = sprite_new(0);
            sprite->unk8 = arg1;
            sprite->unk4 = 1;
            set_colors(sprite, color_set(100.0f, 100.0f, 100.0f, 128.0f));
            sprite->unkC = (s16) texture;
            sprite->unk80 = 0;
            sprite->unk82 = 0;
            sprite->unk84 = 0x800;
            sprite->unk86 = 0x400;
            ((VecUnion *) &sprite->unk10)->v = vec_set(x, y, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set((width + 0.01f) / D_003B20A0.width_ratio, SCREEN_Y(step), 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            x += width;
        }
        y += step;
    }
    return;
}
