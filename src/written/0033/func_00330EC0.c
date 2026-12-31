#include "common.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"

typedef struct {
    s128 position; /* 0x00 */
    f32 size;      /* 0x10 */
    f32 scale;     /* 0x14 */
    s32 delay;     /* 0x18 */
    u8 unk1C[0x24];
} Item; /* size 0x40 */

typedef struct {
    u8 unk0[0x20];
    Item items[32]; /* 0x20 */
} ItemList;

Sprite *sprite_new(s32);
f32 float_cos(f32);
s32 texture_find_text(s32);

extern s8 D_005258D0[];

/* Draws up to 32 things that swing together. The names are guesses. */
void func_00330EC0(ItemList *list, s32 layer) {
    f32 angle;
    f32 scale;
    s32 i;

    scale = D_003B20A0.frame % 360;
    angle = float_cos(scale * 3.1415926f * 0.0055555553f - 1.5707963f) * 0.08726645f;
    for (i = 0; i < 32; i++) {
        if (list->items[i].delay <= 0) {
            Sprite *sprite = sprite_new(0);
            s64 mode = 0x48;

            sprite->unk4 = 1;
            sprite->unk8 = layer;
            sprite->unkC = texture_find_text((s32) D_005258D0);
            sprite->unk70 = mode;
            set_colors(sprite, color_set(128.0f, 100.0f, 64.0f, 128.0f));
            scale = list->items[i].scale * list->items[i].size;
            sprite->unk80 = 0;
            sprite->unk82 = 0;
            sprite->unk84 = 0x200;
            sprite->unk86 = 0x200;
            sprite->unk10 = vec_set(low_float(list->items[i].position), low_float(prot3w(list->items[i].position)), 0.0f, 0.0f);
            sprite->unk30 = vec_set(scale * 0.05f, scale * 0.05f, 0.0f, 0.0f);
            sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            sprite->unk88 = angle;
            sprite->unk8C = 0.0f;
        }
    }
}
