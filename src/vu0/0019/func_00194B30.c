#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"

Sprite *sprite_new(s32);

static inline void set_uv(Sprite *sprite, s16 u, s16 v, s16 width, s16 height) {
    sprite->unk80 = u;
    sprite->unk82 = v;
    sprite->unk84 = width;
    sprite->unk86 = height;
}

/* A panel: a frame behind it if `frame` has an opacity, then one plain sprite, or 4 x 4 of them with a texture. */
void func_00194B30(s128 rect, s128 color, s128 frame, s32 texture, s32 depth) {
    Sprite *tiles[16];
    VecUnion outer;

    if (low_float(prot3w(pcpyud_a0(frame))) >= 0.0f) {
        Sprite *sprite;

        outer.v = vec_add(rect, vec_set(-0.00390625f, -2.0f / SCREEN_HEIGHT, 0.0078125f, 4.0f / SCREEN_HEIGHT));
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = depth - 5;
        sprite->unkC = -1;
        set_colors(sprite, frame);
        sprite->unk10 = vec_set(outer.f[0], outer.f[1], 0.0f, 0.0f);
        sprite->unk30 = vec_set(outer.f[2], outer.f[3], 0.0f, 0.0f);
        sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
    if (texture < 0) {
        Sprite *sprite;

        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = depth - 4;
        sprite->unkC = texture;
        set_colors(sprite, color);
        set_uv(sprite, 0, 0, 0x800, 0x400);
        sprite->unk10 = vec_set(low_float(rect), low_float(prot3w(rect)), 0.0f, 0.0f);
        sprite->unk30 = vec_set(low_float(pcpyud_a0(rect)), low_float(prot3w(pcpyud_a0(rect))), 0.0f, 0.0f);
        sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    } else {
        s32 n = 0;
        s32 i, j;
        f32 width = low_float(pcpyud_a0(rect)) * 0.25f;
        f32 height = low_float(prot3w(pcpyud_a0(rect))) * 0.25f;
        f32 y = low_float(prot3w(rect));
        f32 left = low_float(rect);

        for (i = 0; i < 4; i++) {
            f32 x = left;

            for (j = 0; j < 4; j++, n++) {
                VecUnion *place, *size, *centre;

                tiles[n] = sprite_new(0);
                tiles[n]->unk4 = 1;
                tiles[n]->unk8 = depth - 4;
                tiles[n]->unk70 = 0x44;
                set_colors(tiles[n], color);
                tiles[n]->unkC = texture;
                set_uv(tiles[n], 0, 0, 0x800, 0x400);
                place = (VecUnion *)&tiles[n]->unk10;
                place->v = vec_set(x, y, 0.0f, 0.0f);
                size = (VecUnion *)&tiles[n]->unk30;
                size->v = vec_set(width, height, 0.0f, 0.0f);
                centre = (VecUnion *)&tiles[n]->unk50;
                centre->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
                x += width;
            }
            y += height;
        }
    }
}
