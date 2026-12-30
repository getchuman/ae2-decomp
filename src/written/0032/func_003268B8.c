#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"

Sprite *func_0018A3F8(s32);
extern f32 D_003B2164[];
extern s32 D_004DAAA4[];

static inline void set_place(Sprite *sprite, s32 x, s32 y, u32 width, u32 height) {
    sprite->unk80 = x * 16 + 8;
    sprite->unk82 = y * 16 + 8;
    sprite->unk84 = (width - 1) * 16;
    sprite->unk86 = (height - 1) * 16;
}

/* A new sprite with picture `id`: position and size as parts of the screen, the piece of the picture in pixels, a color and a layer. */
Sprite *func_003268B8(s32 id, s128 place, s128 piece, s128 color, s32 layer) {
    Sprite *sprite = func_0018A3F8(0);
    s32 texture;

    sprite->unk4 = 1;
    sprite->unk8 = layer;
    texture = D_004DAAA4[id * 2];
    sprite->unkC = texture;
    set_colors(sprite, color);
    set_place(sprite, low_word(piece), low_word(prot3w(piece)), low_word(pcpyud_a0(piece)), low_word(prot3w(pcpyud_a0(piece))));
    ((VecUnion *) &sprite->unk10)->v = vec_set(low_float(place), 2.0f * low_float(prot3w(place)), 0.0f, 0.0f);
    place = pcpyud_a0(place);
    ((VecUnion *) &sprite->unk30)->v = vec_set(low_float(place) / D_003B2164[0], 2.0f * low_float(prot3w(place)), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    return sprite;
}
