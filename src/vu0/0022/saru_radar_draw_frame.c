#include "common.h"
#include "mmi.h"
#include "sprite.h"
#include "matrix_stack.h"
#include "script_stack.h"
#include "game.h"

/* The names are guesses from what the function does: a wavering colour behind, and four bars around the picture. */
typedef struct {
    u8 pad0[0x4];
    f32 time;
    u8 pad8[0x18];
    VecUnion size; /* the open part of the screen, 0 to 1 */
    u8 pad30[0x10];
    VecUnion color;
} Frame;

typedef struct {
    f32 x;
    f32 y;
} Border;

Sprite *sprite_new(s32);
f32 float_cos(f32);
extern VecUnion D_0046A890;
extern f32 D_005353F0;
extern f32 D_005353F4;
extern f32 D_005353F8;

static inline void set_kind(Sprite *sprite, s32 kind, s32 layer, s32 texture) {
    sprite->unk4 = kind;
    sprite->unk8 = layer;
    sprite->unkC = texture;
}

void saru_radar_draw_frame(Frame *self) {
    Border border;
    f32 time;
    f32 first;
    f32 second;
    f32 third;
    Sprite *back;
    s32 i;

    time = self->time * 2.0f * 3.1415926f * 0.01f;
    first = float_cos(time);
    second = float_cos(time * 0.14285714f - 1.5707963f);
    third = float_cos(time * 0.09090909f);
    D_005353F0 = D_005353F4 + D_005353F8 * first + D_005353F8 * 0.1f * second + D_005353F8 * 0.05f * third;
    D_0046A890.f[3] = float_cos((f32) (u32) ((s32) D_003B20A0.frame * 10) * 3.1415926f * 0.0055555553f) * 5.0f + 53.0f;
    back = sprite_new(2);
    set_colors(back, D_0046A890.v);
    back->unk4 = 1;
    border.x = (1.0f - self->size.f[0]) * 0.5f;
    border.y = (1.0f - self->size.f[1]) * 0.5f;
    for (i = 0; i < 4; i++) {
        Sprite *sprite = sprite_new(0);

        set_kind(sprite, 1, 0xA, -1);
        set_colors(sprite, self->color.v);
        ((VecUnion *)&sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        switch (i) {
        case 0:
            ((VecUnion *)&sprite->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            ((VecUnion *)&sprite->unk30)->v = vec_set(1.0f / D_003B20A0.width_ratio, border.y, 0.0f, 0.0f);
            break;
        case 1:
            ((VecUnion *)&sprite->unk10)->v = vec_set(0.0f, 1.0f - border.y, 0.0f, 0.0f);
            ((VecUnion *)&sprite->unk30)->v = vec_set(1.0f / D_003B20A0.width_ratio, border.y, 0.0f, 0.0f);
            break;
        case 2:
            ((VecUnion *)&sprite->unk10)->v = vec_set(0.0f, border.y, 0.0f, 0.0f);
            ((VecUnion *)&sprite->unk30)->v = vec_set(border.x / D_003B20A0.width_ratio, 1.0f - border.y * 2.0f, 0.0f, 0.0f);
            break;
        case 3:
            ((VecUnion *)&sprite->unk10)->v = vec_set(1.0f - border.x, border.y, 0.0f, 0.0f);
            ((VecUnion *)&sprite->unk30)->v = vec_set(border.x / D_003B20A0.width_ratio, 1.0f - border.y * 2.0f, 0.0f, 0.0f);
            break;
        }
    }
}
