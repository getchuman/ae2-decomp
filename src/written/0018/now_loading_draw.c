#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"

typedef struct {
    s128 color;
    f32 x, y;
    f32 width, height;
} Layer; /* size 0x20 */

typedef union {
    s128 v;
    f32 f[4];
    u16 h[8];
} Glyph;

s32 strlen(u8 *);
s32 texture_find_text(s32);
Sprite *sprite_new(s32);
s128 func_0023A750(s32);
s128 func_0023A6A0(u8);
s128 pixels_to_window(s32, s32);

extern Layer D_003B5ED0[];
extern u8 D_004F7C00[];
extern u8 *D_0053444C;

static inline void set_part(Sprite *sprite, s32 x, s32 y, s32 width, s32 height, s64 blend) {
    sprite->unk80 = x * 16 + 9;
    sprite->unk82 = y * 16 + 9;
    sprite->unk84 = width * 16 - 8;
    sprite->unk86 = height * 16 - 8;
    sprite->unk70 = blend;
}

/* Draws a text in ten layers. */
void now_loading_draw(void) {
    Glyph position, texture, size;
    s32 i;
    s32 length, image;
    s32 j;

    length = strlen(D_0053444C);
    image = texture_find_text((s32) D_004F7C00);
    for (i = 0; i < 10; i++) {
        s128 color = D_003B5ED0[i].color;

        position.v = vec_set(0.66f, 0.88f, 0.0f, 0.0f);
        for (j = 0; j < length; j++) {
            f32 x = D_003B5ED0[i].x * 0.046875f;
            f32 y = D_003B5ED0[i].y * 0.04910714f;
            u8 letter = D_0053444C[j];
            Sprite *sprite;

            texture.v = func_0023A750(letter);
            sprite = sprite_new(0);
            sprite->unk4 = 10;
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            sprite->unk8 = 11 - i;
            sprite->unkC = image;
            set_colors(sprite, color);
            ((VecUnion *) &sprite->unk10)->v = vec_set(position.f[0] + x, position.f[1] + y, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set(D_003B5ED0[i].width * 0.046875f, D_003B5ED0[i].height * 0.04910714f, 0.0f, 0.0f);
            set_part(sprite, texture.h[0], texture.h[2], texture.h[4], texture.h[6], 0x44);
            size.v = func_0023A6A0(letter);
            position.v = vec_add(position.v, pixels_to_window((s32) (size.f[1] * 0.78f), 0));
        }
    }
}
