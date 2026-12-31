#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"
Sprite *sprite_new(s32);
s32 texture_find_text(s32);

extern M2C_UNK D_00524A18[];

void func_0031EEA0(f32 fparg0, f32 fparg1) {
    s32 index;
    typedef struct { f32 x, y; } Point;
    Point points[6] = {{0,0},{64,0},{0,64},{64,64},{0,64},{64,0}};
    s128 pivot;
    s32 u;
    s32 v;
    u32 frame;
    Point *point;
    Sprite *sprite;

    frame = (u32) ((u32) D_003B20A0.frame >> 1) % 36U;
    if ((s32) frame < 0x1E) {
        index = 0;
    } else {
        index = frame - 0x1E;
    }
    point = &points[index];
    u = (int) point->x;
    v = (int) points[index].y;
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 0x80;
    sprite->unkC = texture_find_text((s32) (void *)D_00524A18);
    set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    sprite->unk80 = (s16) ((u * 0x10) + 8);
    sprite->unk82 = (s16) ((v * 0x10) + 8);
    sprite->unk86 = sprite->unk84 = 0x3F0;
    sprite->unk10 = vec_set(fparg0, fparg1, 0.0f, 0.0f);
    sprite->unk30 = vec_set(0.125f, EUROPE(0.14285714f, 0.125f), 0.0f, 0.0f);
    pivot = vec_set(0.0f, 0.5f, 0.0f, 0.0f);
    sprite->unk88 = 0.0f;
    sprite->unk8C = 0.0f;
    sprite->unk50 = pivot;
    return;
}
