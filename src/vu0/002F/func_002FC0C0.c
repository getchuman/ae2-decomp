#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x720];
    s32 flags;
    s32 unk724;
    f32 fade;
    u8 pad72C[0x14];
    s32 unk740;
} Page;
typedef struct {
    u8 pad0[0x730];
    Page *page;
    u8 pad734[0x28C];
    f32 grown;
} Window;

Sprite *sprite_new(s32);
s128 dvt_send_read_value(s128, s128, s128);
s32 func_00335098(s32);
s32 texture_find(s128);

extern s128 D_00522670, D_00522680, D_00522690, D_005226A0;
extern VecUnion D_005226B0;

/* From a to b. */
static inline f32 mix(f32 a, f32 b, f32 part) {
    return a + (b - a) * part;
}

/* Draws the frame of a window at rect (x, y, width and height): its shadow, its ground, what darkens it and its picture. */
void func_002FC0C0(Window *self, s128 rect, s32 depth, f32 alpha) {
    s128 scale = dvt_send_read_value(D_00522670, D_00522680, vec_set(1.0f, 0.0f, 0.0f, 0.0f));
    s128 move = dvt_send_read_value(D_00522690, D_005226A0, vec_set(0.03f, 0.03f, 0.0f, 0.0f));
    VecUnion box;
    Sprite *sprite;

    box.v = vec_add(rect, vec_set(0.0f, 0.0f, 0.015625f, EUROPE(0.017857142f, 0.015625f)));
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = depth - 2;
    sprite->unkC = -1;
    set_colors(sprite, vec_set(0.0f, 0.0f, 0.0f, 36.0f));
    ((VecUnion *) &sprite->unk10)->v = vec_set(low_float(move) + box.f[0] + 0.03f, low_float(prot3w(move)) + box.f[1] + 0.03f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(box.f[2] / D_003B20A0.width_ratio, SCREEN_Y(box.f[3]), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk40)->v = vec_set(low_float(scale), low_float(scale), 0.0f, 0.0f);

    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk70 = 0x44;
    sprite->unk8 = depth - 1;
    sprite->unkC = -1;
    set_colors(sprite, vec_set(0.0f, 35.0f, 81.0f, alpha));
    ((VecUnion *) &sprite->unk10)->v = vec_set(box.f[0], box.f[1], 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(box.f[2] / D_003B20A0.width_ratio, SCREEN_Y(box.f[3]), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk40)->v = vec_set(low_float(scale), low_float(scale), 0.0f, 0.0f);

    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk70 = 0x44;
    sprite->unk8 = depth + 1;
    sprite->unkC = -1;
    set_colors(sprite, vec_set(0.0f, 0.0f, 0.0f, self->page->fade * 128.0f));
#ifdef VERSION_SCPS_15025
    ((VecUnion *) &sprite->unk10)->v = vec_set(low_float(rect), low_float(prot3w(rect)), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(low_float(pcpyud_a0(rect)) / D_003B20A0.width_ratio, SCREEN_Y(low_float(prot3w(pcpyud_a0(rect)))), 0.0f, 0.0f);
#else
    ((VecUnion *) &sprite->unk10)->v = vec_set(mix(low_float(rect), 0.5f, self->grown), mix(low_float(prot3w(rect)), 0.5f, self->grown), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(mix(low_float(pcpyud_a0(rect)), 1.0f, self->grown) / D_003B20A0.width_ratio, SCREEN_Y(mix(low_float(prot3w(pcpyud_a0(rect))), 1.0f, self->grown)), 0.0f, 0.0f);
#endif
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk40)->v = vec_set(low_float(scale), low_float(scale), 0.0f, 0.0f);

    if (!(self->page->flags & 8) && func_00335098((s32) &self->page->unk740) != 0) {
        Sprite *picture = sprite_new(0);
        picture->unk4 = 1;
        picture->unk70 = 0x44;
        picture->unk8 = depth;
        picture->unkC = texture_find(D_005226B0.v);
        set_colors(picture, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        picture->unk80 = 0;
        picture->unk82 = 0;
        picture->unk84 = 0x1000;
        picture->unk86 = 0x1000;
        ((VecUnion *) &picture->unk10)->v = vec_set(mix(low_float(rect), 0.5f, self->grown), mix(low_float(prot3w(rect)), 0.5f, self->grown), 0.0f, 0.0f);
        ((VecUnion *) &picture->unk30)->v = vec_set(mix(low_float(pcpyud_a0(rect)), 1.0f, self->grown) / D_003B20A0.width_ratio, SCREEN_Y(mix(low_float(prot3w(pcpyud_a0(rect))), 1.0f, self->grown)), 0.0f, 0.0f);
        ((VecUnion *) &picture->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        ((VecUnion *) &picture->unk40)->v = vec_set(low_float(scale), low_float(scale), 0.0f, 0.0f);
    }
}
