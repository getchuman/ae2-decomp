#include "common.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

Sprite *sprite_new(s32);
s32 texture_find(s128);
s32 texture_find_text(s32);
extern s32 D_00525920[];

/* The names are guesses. */
typedef struct {
    u8 pad0[0x1A4];
    f32 opacity;
    f32 unk1A8;
    u8 pad1AC[0x8];
    f32 progress;
    u8 pad1B8[0x4];
    s32 state;
    u8 pad1C0[BY_VERSION(0x30, 0x20)];
    u8 unk1F0[1];
} Self;

void func_00330EC0(void *, s32);
void func_003318D0(s32, s32, s32, f32 *, s32);
extern s128 D_004DE0A0, D_00525930, D_00525940, D_00525950;

static inline void set_layer(Sprite *sprite, s32 layer) {
    sprite->unk4 = 1;
    sprite->unk8 = layer;
}

static inline void set_uv(Sprite *sprite, s16 u, s16 v, s16 width, s16 height) {
    sprite->unk80 = u;
    sprite->unk82 = v;
    sprite->unk84 = width;
    sprite->unk86 = height;
}

void func_00331F50(s128 name, s128 position, s32 frame, s32 unusedLayer, f32 opacity, f32 angle) {
    Sprite *sprite = sprite_new(0);
    s128 size;

    sprite->unk4 = 1;
    sprite->unk8 = 0x15;
    sprite->unkC = texture_find_text((s32) D_00525920);
    sprite->unkC = texture_find(name);
    set_uv(sprite, (frame * 96) << 4, 0, 0x600, 0x400);
    size = pcpyud_a0(position);
    ((VecUnion *)&sprite->unk30)->v = vec_set(low_float(size), low_float(prot3w(size)), 0.0f, 0.0f);
    set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, opacity * 128.0f));
    ((VecUnion *)&sprite->unk10)->v = vec_set(low_float(position), low_float(prot3w(position)), 0.0f, 0.0f);
    ((VecUnion *)&sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    sprite->unk88 = angle;
    sprite->unk8C = 0.0f;
}

void func_003320C8(Self *self, s32 frame, f32 x, f32 y) {
    switch (self->state) {
    case 2:
        func_00331F50(D_00525930, vec_set(x, y, (self->unk1A8 + 0.1875f) / D_003B20A0.width_ratio, (64.0f / SCREEN_HEIGHT)), frame, 0x15, self->opacity * 0.5f, 0.0f);
        break;
    case 3:
    case 4: {
        f32 bright[64];
        s32 i;
        f32 left = -0.09521484375f;
        f32 u = 0.0f;

        func_003318D0(self->progress * 64.0f, 64, 64, bright, 0);
        for (i = 0; i < 64; i++) {
            Sprite *sprite = sprite_new(0);

            set_layer(sprite, 0x17);
            sprite->unkC = texture_find(D_004DE0A0);
            set_uv(sprite, (frame * 96 + (s32) u) << 4, 0, 0x10, 0x400);
            ((VecUnion *)&sprite->unk10)->v = vec_set(x + left, y, 0.0f, 0.0f);
            ((VecUnion *)&sprite->unk30)->v = vec_set(0.0029296875f / D_003B20A0.width_ratio, (64.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
            set_colors(sprite, color_set(128.0f, 120.0f, 95.0f, bright[i] * 128.0f));
            ((VecUnion *)&sprite->unk50)->v = vec_set(0.0f, 0.5f, 0.0f, 0.0f);
            u += 1.5f;
            left += 0.0029296875f;
        }
        func_00331F50(D_00525940, vec_set(x, y, 0.1875f / D_003B20A0.width_ratio, (64.0f / SCREEN_HEIGHT)), frame, 0x15, self->opacity, 0.0f);
        func_00330EC0(self->unk1F0, 0x19);
        break;
    }
    case 5:
        func_00331F50(D_00525950, vec_set(x, y, 0.1875f / D_003B20A0.width_ratio, (64.0f / SCREEN_HEIGHT)), frame, 0x15, self->opacity, 0.0f);
        func_00330EC0(self->unk1F0, 0x19);
        break;
    }
}
