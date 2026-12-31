#include "common.h"
#include "mmi.h"
#include "mmi_pair.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "version.h"

/* Where a picture lies in its texture. */
typedef struct {
    s32 name;
    u16 u;
    u16 v;
    u16 width;
    u16 height;
} Picture;

typedef struct {
    f32 y[2];
} Rows;

void *func_00224510(s32);
Sprite *sprite_new(s32);
s32 texture_find_text(s32);
extern const Rows D_00534690[];
extern s32 D_004F9D20[];

static inline void set_uv(Sprite *sprite, u16 u, u16 v, u16 width, u16 height) {
    sprite->unk80 = u << 4;
    sprite->unk82 = v << 4;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
}

/* Two pictures, one above the other, and a mark on each whose bit is set in marked. */
void func_0019AAE0(s32 layer, s32 marked, f32 x, f32 y, f32 bright0, f32 bright1) {
    Rows rows = D_00534690[0];
    Picture *picture;
    Sprite *sprite;
    s32 i;
    s128 place;
    s128 zeros;

    picture = (Picture *)func_00224510(0x20);
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = layer;
    set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, bright0));
    sprite->unk70 = 0x44;
    ((VecUnion *)&sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    sprite->unkC = texture_find_text(picture->name);
    set_uv(sprite, picture->u, picture->v, picture->width, picture->height);
    ((VecUnion *)&sprite->unk30)->v = vec_set(0.0625f, EUROPE(0.04910714f, 0.04296875f), 0.0f, 0.0f);
    ((VecUnion *)&sprite->unk10)->v = vec_set(x, y + rows.y[1], 0.0f, 0.0f);
    picture = (Picture *)func_00224510(0x22);
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = layer;
    set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, bright1));
    sprite->unk70 = 0x44;
    ((VecUnion *)&sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    sprite->unkC = texture_find_text(picture->name);
    set_uv(sprite, picture->u, picture->v, picture->width, picture->height);
    ((VecUnion *)&sprite->unk30)->v = vec_set(0.0625f, (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    ((VecUnion *)&sprite->unk10)->v = vec_set(x, y + rows.y[0], 0.0f, 0.0f);
    for (i = 0; i < 2; i++) {
        if ((marked >> i) & 1) {
            sprite = sprite_new(0);
            sprite->unk4 = 1;
            sprite->unkC = texture_find_text((s32)D_004F9D20);
            sprite->unk8 = layer + 1;
            set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 96.0f));
            sprite->unk70 = 0x44;
            /* matching device: that the two zeros of the last vector are packed here, before the other vectors, is an inference. It decides the
               registers of the European version. */
            zeros = pack_pair(0.0f, 0.0f);
            ((VecUnion *)&sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            set_uv(sprite, 48, 0, 48, 48);
            ((VecUnion *)&sprite->unk30)->v = vec_set(0.078125f, (40.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
            place = pack_pair(x, y + rows.y[i]);
            ((VecUnion *)&sprite->unk10)->v = ppacwn(zeros, place);
        }
    }
}
