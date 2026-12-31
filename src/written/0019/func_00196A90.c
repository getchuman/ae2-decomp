#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

typedef struct {
    u32 width, height, b, c;
} Line;

/* One of the sets of windows. */
typedef struct {
    u8 pad0[0x24];
    Line *lines;
    u8 pad28[4];
    s32 *images;
    u8 pad30[BY_VERSION(0x20, 0x10)];
} Text; /* size 0x50, in the Japanese version 0x40 */

/* One letter of a window. A first byte of 0xFF makes it a command; the second byte says which. */
typedef struct {
    union {
        u8 b[4];
        u16 h[2];
    } code;
    f32 x, y;
    s32 kind;
    s32 color;
    f32 alpha;
    f32 scale;
    s32 layer;
    f32 time;
    s32 frame;
    s128 task;
    f32 unk40[4];
    u8 pad50[0x10];
    f32 left, top, width, height;
    f32 unk70[4];
    f32 unk80[4];
    u8 pad90[0x10];
    f32 unkA0;
    f32 unkA4;
    s128 tint;
    f32 unkC0;
    u8 unkC4;
    u8 unkC5;
    s128 unkD0;
} Letter; /* size 0xE0 */

/* The part of a window that says how the text goes on. */
typedef struct {
    s32 flags;
    u8 pad4[0x10];
    s32 step;
    s32 scroll;
    s32 unk1C;
} State;

/* A window. The names are guesses. */
typedef struct {
    u8 pad0[8];
    s128 *name;
    State state;
    s32 index;
    f32 x;
    f32 y;
    u8 pad38[BY_VERSION(0x1C, 0x14)];
    f32 alpha;
    u8 pad58[0xC];
    s32 layer;
    s32 shadowKind;
    s32 shadowColor;
    u8 pad70[BY_VERSION(0x10, 0x18)];
    Handle object;
} Window;

typedef struct {
    u8 pad0[0x44];
    s32 frame;
    u8 pad48[0x7C];
    f32 scale;
} Clock;

typedef struct {
    u8 pad0[0x40];
    s8 plain;
} Options;

typedef struct {
    s64 part[18];
} SpriteWords;

/* How a letter of a kind is drawn. */
typedef struct {
    s64 blend;
    s32 opacity;
} Blend; /* size 0x10 */

Sprite *sprite_new(s32);
s128 pixels_to_window(s32, s32);
void win_post(Handle, s128, s128);
extern Blend D_003DCCF0[];
extern VecUnion D_003DCD40[];
extern VecUnion D_003DCDE0[];
extern VecUnion D_003DCE90;
extern VecUnion D_004F9B80;
Letter *func_00194660(s128);
s32 func_001946E0(s128);
s32 func_00194770(s128);
s32 func_00194798(s128);
void func_00194B30(s128, s128, s128, s32, s32);
void func_001954D8(Letter *, Window *);
void func_00197150(Window *, Letter *, s32);
TYPE_BY_VERSION(s32, void) func_002243B0(s128, s128, s32, s32);
s32 window_exists(Handle *);
s128 window_inner_rect(Handle);
s32 texture_find_text(char *);
s32 WinGetPriority(Handle *);
extern VecUnion D_003DCE80;
extern Text D_003DCEE0[];
extern Options D_003E0660;
extern char D_004F9B68[];
extern f32 D_00534654;

/* Draws the shadow of a letter at four places around it. */
static inline void draw_around(Window *self, Letter *letter, Letter *shadow, f32 x, f32 y) {
    shadow->x = letter->x + x;
    shadow->y = letter->y + y;
    func_00197150(self, shadow, shadow->layer - 1);
    shadow->x = letter->x + x;
    shadow->y = letter->y - y;
    func_00197150(self, shadow, shadow->layer - 1);
    shadow->x = letter->x - x;
    shadow->y = letter->y + y;
    func_00197150(self, shadow, shadow->layer - 1);
    shadow->x = letter->x - x;
    shadow->y = letter->y - y;
    func_00197150(self, shadow, shadow->layer - 1);
}

/* Draws the letters of a window. */
void func_00196A90(Window *self) {
    State *state = &self->state;
    s128 name = *self->name;
    Letter *letter = func_00194660(name);
    s32 count = func_001946E0(name);
    Letter shadow;
    s32 i;

    if (state->flags & 0x20000) {
        s32 across = func_00194770(name);
        s32 down = func_00194798(name);
        s32 texture = texture_find_text(D_004F9B68);

        func_00194B30(vec_set(self->x, self->y - (10.0f / SCREEN_HEIGHT), (across * 24 + 24.0f) * 0.001953125f, (down * 13 + 20.0f) * 2.0f * (1.0f / SCREEN_HEIGHT)),
                      vec_set(80.0f, 80.0f, 80.0f, self->alpha * 64.0f), vec_set(255.0f, 255.0f, 255.0f, self->alpha * 128.0f), texture, self->layer);
    }
    for (i = 0; i < count; i++, letter++) {
        if (letter->code.h[0] == 0x62FF) {
            s32 image;
            f32 x, y;

            if (letter->kind == 3) {
                image = 0x1B;
            } else if (letter->kind == 4) {
                image = 0x1C;
            } else if (letter->kind != 5) {
                image = letter->kind == 6 ? 0x1E : 0;
            } else {
                image = 0x1D;
            }
            x = self->x + letter->x * letter->scale * ((Clock *) &D_003B20A0)->scale + (letter->unk40[0] + letter->unk40[2]);
            y = self->y + letter->y * letter->scale + (letter->unk40[1] + letter->unk40[3]);
            if (window_exists(&self->object)) {
                VecUnion at;

                at.v = window_inner_rect(self->object);
                x += at.f[0];
                y += at.f[1];
            }
            func_002243B0(vec_add(vec_set(x, y, 0.0f, 0.0f), D_003DCE80.v), vec_set(letter->scale * D_00534654, letter->scale * D_00534654, 0.0f, 0.0f), image, 0xFFFD);
            continue;
        }
        func_001954D8(letter, self);
        if (state->step) {
            letter->y -= state->step * (1.0f / SCREEN_HEIGHT);
        }
        if (letter->kind >> 4 == 1 && (((Clock *) &D_003B20A0)->frame & 0xF) >= 0xEU) {
            continue;
        }
        if (letter->kind >> 4 == 2 && (((Clock *) &D_003B20A0)->frame & 0x32) >= 0x1FU) {
            continue;
        }
        if (!(self->state.flags & 0x80000)) {
            letter->alpha += 0.05f;
            letter->alpha = float_min(letter->alpha, 1.0f);
        }
        if ((self->state.flags & 0x40000) && letter->unkC4 != 1 && (letter->code.b[0] != 1 || D_003E0660.plain)) {
            shadow = *letter;
            shadow.kind = self->shadowKind;
            shadow.color = self->shadowColor;
            if (letter->code.b[0] == 1) {
                draw_around(self, letter, &shadow, 0.0015625f, EUROPE(0.0026785711f, 0.0023437499f));
            } else {
                draw_around(self, letter, &shadow, 0.0029296875f, (2.0f / SCREEN_HEIGHT));
            }
        }
        if (D_003E0660.plain || letter->code.b[0] != 1) {
            if (window_exists(&self->object) == 1) {
                func_00197150(self, letter, WinGetPriority(&self->object) + 10);
            } else {
                func_00197150(self, letter, letter->layer);
            }
        }
    }
    if (state->step) {
        state->flags |= 4;
        state->scroll += state->step;
        if (D_003DCEE0[self->index].lines[0].height < (u32) state->scroll) {
            state->step = 0;
            state->flags &= ~4;
        }
    }
}

/* An accessor, because the game reads the whole word before it stores the lower half. */
static inline s32 image_at(Text *text, s32 i) { return text->images[i]; }

/* Draws one letter, and a shadow if the window is shown. */
void func_00197150(Window *self, Letter *letter, s32 depth) {
    VecUnion plain, shade;
    Text *text = &D_003DCEE0[self->index];
    s32 blink = letter->kind & 0xF;
    s32 width = text->lines[letter->code.b[0]].width;
    s32 across = letter->code.b[2] * width;
    s32 height = text->lines[letter->code.b[0]].height;
    s32 color = letter->color;
    s32 down = letter->code.b[3] * height;
    s32 u = across * 16 + 8;
    s32 v = down * 16 + 8;
    f32 left = self->x;
    f32 top = self->y;
    f32 x, y, wide, high;
    VecUnion *colors;
    Sprite *sprite, *shadow;

    if (letter->unkC5 == 0) {
        return;
    }
    x = left + letter->x * letter->scale * D_003B20A0.width_ratio + (letter->unk40[0] + letter->unk40[2]);
    y = top + letter->y * letter->scale + (letter->unk40[1] + letter->unk40[3]);
    wide = width * 0.001953125f * letter->scale;
    high = height / 2 * 2.0f * (1.0f / SCREEN_HEIGHT) * letter->scale;
    x += wide * 0.5f;
    y += high * 0.5f;
    if (letter->unkC4 == 1) {
        f32 margin = 0.05f;

        if (x + wide * 0.5f < letter->left - margin) {
            return;
        }
        if (y + high * 0.5f < letter->top - margin) {
            return;
        }
        if (letter->left + letter->width + margin < x - wide * 0.5f) {
            return;
        }
        if (letter->top + letter->height + margin < y - high * 0.5f) {
            return;
        }
    }
    if (blink == 1 || blink == 2) {
        colors = D_003DCDE0;
    } else {
        colors = D_003DCD40;
    }
    if (across + width >= 0x400) {
        width -= across + width - 0x3FF;
    }
    down += height;
    if (down >= 0x400) {
        height -= down - 0x3FF;
    }
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = depth;
    sprite->unkC = image_at(text, letter->code.b[1]);
    if (letter->unkC4 == 1) {
        if (letter->code.b[0] == 1) {
            x -= width * 0.001953125f * 0.5f;
            y -= height * (1.0f / SCREEN_HEIGHT) * 0.5f;
        }
        ((VecUnion *) &sprite->unk30)->v = vec_set(wide, high, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        shade.v = D_003DCE90.v;
        shade.f[3] = D_003DCE90.f[3] * letter->unkA0 * (letter->unkA4 * 0.0078125f);
        switch (color) {
        case 0:
        case 7:
            shade.v = vec_set(0.0f, 0.0f, 0.0f, 128.0f);
            break;
#ifndef VERSION_SCPS_15025
        case 8:
            shade.v = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
            break;
#endif
        default:
            shade.f[0] = colors[color].f[0];
            shade.f[1] = colors[color].f[1];
            shade.f[2] = colors[color].f[2];
            break;
        }
        if (blink == 3) {
            s32 level = shade.f[3];

            level = (level >> 1) + (letter->frame & 0xF) * 8;
            if (level >= 0x100) {
                level = 0xFF;
            }
            shade.f[3] = level;
        }
        set_colors(sprite, vec_mul(letter->tint, shade.v));
        sprite->unk88 = letter->unkC0;
        sprite->unk8C = 0.0f;
        ((VecUnion *) &sprite->unk40)->v = vec_set(letter->unk70[0] * letter->unk80[0], letter->unk70[1] * letter->unk80[1], 0.0f, 0.0f);
    } else {
        ((VecUnion *) &sprite->unk30)->v = vec_set(wide, high, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite->unk70 = D_003DCCF0[blink].blend;
        plain.v = vec_set(colors[color].f[0], colors[color].f[1], colors[color].f[2], D_003DCCF0[blink].opacity * letter->alpha);
        set_colors(sprite, plain.v);
    }
    ((VecUnion *) &sprite->unk10)->v = vec_set(x, y, 0.0f, 0.0f);
    sprite->unk80 = u;
    sprite->unk82 = v;
    sprite->unk84 = width * 16 - 8;
    sprite->unk86 = height * 16 - 8;
    if (window_exists(&self->object)) {
        shade.w[0] = (s32) sprite;
        win_post(self->object, D_004F9B80.v, shade.v);
    }
    if (window_exists(&self->object) == 0) {
        return;
    }
    if (color == 0 || color == 7 || color == 9) {
        return;
    }
    shadow = sprite_new(0);
    *(SpriteWords *) shadow = *(SpriteWords *) sprite;
    shadow->unk8 = depth - 4;
    ((VecUnion *) &shadow->unk10)->v = vec_add(((VecUnion *) &shadow->unk10)->v, pixels_to_window(2, 2));
    set_colors(shadow, vec_set(0.0f, 0.0f, 0.0f, 128.0f));
}
