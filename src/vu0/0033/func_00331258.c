#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 unk0[4];
    s32 selected;      /* 0x10 */
    s32 unk14[3];
    s32 flags;         /* 0x20 */
    s32 count;         /* 0x24 */
    s32 ids[0x39];     /* 0x28 */
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    f32 unk118;
    f32 unk11C;
    f32 spread;        /* 0x120 */
    f32 unk124;
    f32 scale[0x24];   /* 0x128 */
    void *trail;       /* 0x1B8 */
} Row;

Sprite *sprite_new(s32);
f32 float_cos(f32); /* the cosine */
s32 func_001BB1D8(s32);
s32 func_001BB2A8(s32);
void timer_window_set_color(void *, s128);
s32 func_0032F168(s32);
s32 func_0032F1C0(s32);
s32 func_0032F358(s32);
s128 func_003310E0(Row *, s32);
void func_00331A48(Row *);
void func_003320C8(Row *, s32, f32, f32);
void func_003324C0(Row *);
void func_00332570(Row *);
s32 texture_find_text(char *);
s128 func_00335C28(void *, s32);
extern s32 D_003E0678[];
extern char D_005258D0[];
extern Row *D_00535EC0;
extern s32 D_005E0E50[];

static inline void set_blend(Sprite *sprite, s64 blend) {
    sprite->unk70 = blend;
}

static inline void set_layer(Sprite *sprite, s32 layer) {
    sprite->unk4 = 1;
    sprite->unk8 = layer;
}

static inline void set_uv(Sprite *sprite, s32 u, s32 v, s32 width, s32 height) {
    sprite->unk80 = u;
    sprite->unk82 = v;
    sprite->unk84 = width;
    sprite->unk86 = height;
}

/* A value that goes up and down between -1 and 1, with another phase for each index. */
static inline f32 wave_of(s32 index) {
    return float_cos((f32) ((D_003B20A0.frame * 4 + index * 10) % 360) * 3.1415926f * 0.0055555553f - 1.5707963f);
}

/* A row of things: a sprite for each, which goes up and down, and four more with the trail of the selected one; then the line below it. */
void func_00331258(Row *self) {
    s32 selected = self->selected;
    f32 x = 0.5f;
    f32 y = 0.75f;
    f32 right;
    f32 down = 0.0f;
    s32 key = func_0032F1C0(selected);
    s32 have = func_001BB1D8(key);
    s32 all = func_001BB2A8(key);
    f32 shift = -(self->unk10C * 0.05f) * self->unk118 - (self->unk110 - self->unk114) * 0.05f * self->unk124 - self->unk11C;
    s128 color;
    f32 wave;
    s32 i;

    for (i = 0; i < self->count; i++) {
        Sprite *sprite;
        s64 kind; /* matching device: 64 bits wide, though func_0032F358 returns an s32; it changes the registers of the loop */
        f32 size;

        wave = wave_of(i);
        sprite = sprite_new(0);
        set_layer(sprite, 0x14);
        sprite->unkC = texture_find_text(D_005258D0);
        set_colors(sprite, func_003310E0(self, i));
        kind = func_0032F358(i);
        if (kind > 0) {
            set_uv(sprite, 0x400, 0, 0x200, 0x200);
        } else if (kind == 0) {
            set_uv(sprite, 0x200, 0, 0x200, 0x200);
        } else {
            set_uv(sprite, 0, 0, 0x200, 0x200);
        }
        right = i * 0.05f * self->spread;
        down = 0.07f;
        if (!(i & 1)) {
            down = 0.0f;
        }
        size = wave * 0.01f + 0.03f;
        ((VecUnion *) &sprite->unk10)->v = vec_set(x + right + shift, y + down + wave * 0.01f, 0.0f, 0.0f);
        size *= self->scale[i];
        ((VecUnion *) &sprite->unk30)->v = vec_set(size + 0.046875f, size + (24.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    }
    right = selected * 0.05f * self->spread;
    down = 0.07f;
    if (!(selected & 1)) {
        down = 0.0f;
    }
    color = func_003310E0(self, self->selected);
    for (i = 0; i < 4; i++) {
        s128 trail = func_00335C28(self->trail, i);
        Sprite *sprite;
        s64 kind; /* matching device: 64 bits wide, though func_0032F358 returns an s32; it changes the registers of the loop */
        f32 size;

        wave = wave_of(selected);
        sprite = sprite_new(0);
        set_layer(sprite, 0x15);
        sprite->unkC = texture_find_text(D_005258D0);
        set_blend(sprite, 0x48);
        kind = func_0032F358(selected);
        if (kind > 0) {
            set_uv(sprite, 0x400, 0, 0x200, 0x200);
        } else if (kind == 0) {
            set_uv(sprite, 0x200, 0, 0x200, 0x200);
        } else {
            set_uv(sprite, 0, 0, 0x200, 0x200);
        }
        set_colors(sprite, vec_with_w(color, low_float(trail) * 128.0f));
        ((VecUnion *) &sprite->unk10)->v = vec_set(x + right + shift, y + down + wave * 0.01f, 0.0f, 0.0f);
        size = low_float(prot3w(trail));
        ((VecUnion *) &sprite->unk30)->v = vec_set(size + 0.046875f, size + (24.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    }
    func_00331A48(self);
    if (self->selected < self->count) {
        if (D_003E0678[0] >= key) {
            if (have == all || func_0032F168(D_00535EC0->ids[self->selected]) != 0) {
                func_003320C8(self, 1, 0.5f, 0.28f);
            } else {
                func_003320C8(self, 0, 0.5f, 0.28f);
            }
            func_003324C0(self);
            func_00332570(self);
        } else {
            timer_window_set_color(D_005E0E50, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        }
    }
}
