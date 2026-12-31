#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "version.h"

typedef union {
    s128 v;
    f32 f[4];
    u16 h[8];
} Glyph;

/* A text on the screen. What the function shows of it; the names are guesses. */
typedef struct {
    u8 pad0[0x30];
    f32 x, y;
    u8 pad38[0x8];
    f32 middle;
    u8 pad44[0x18];
    s32 centered;
    u8 pad60[0x4];
    s32 layer;
    u8 pad68[0x38];
    f32 size;
    s32 length;
    u8 padA8[0x8];
    Handle text;
} Text;

typedef struct {
    s64 part[18];
} SpriteWords;

Sprite *sprite_new(s32);
s128 pixels_to_window(s32, s32);
s128 func_0023A6A0(u8);
s128 func_0023A750(s32);
u16 window_exists(Handle *);
u8 *win_memory_checked(Handle *, char *, s32, char *);
s32 texture_find_text(char *);
extern char D_004F9830[], D_004F98D0[], D_004F98E0[];

static inline void set_part(Sprite *sprite, s32 x, s32 y, s32 width, s32 height) {
    sprite->unk80 = x * 16 + 9;
    sprite->unk82 = y * 16 + 9;
    sprite->unk84 = width * 16 - 8;
    sprite->unk86 = height * 16 - 8;
}

/* Draws a text of one-byte characters, each with a shadow. The caller goes over a text three times; only the first pass draws. */
void scan_1byte_code(Text *self, s32 pass) {
    Glyph place, size, start, texture;
    u8 *text;
    s32 image, i;

    if (window_exists(&self->text) == 0) {
        return;
    }
    text = win_memory_checked(&self->text, D_004F9830, 0x680, D_004F98D0);
    if (self->length <= 0) {
        return;
    }
    image = texture_find_text(D_004F98E0);
    if (self->centered) {
        f32 width = 0.0f;

        for (i = 0; i < self->length; i++) {
            u8 letter = text[i];

            if (letter == '\n' && i >= 2) {
                break;
            }
            if (letter != '\n') {
                width += low_float(prot3w(func_0023A6A0(letter)));
            }
        }
        self->x = self->middle - width * 0.5f * (self->size * 0.001953125f);
    }
    place.v = vec_set(self->x, self->y, 0.0f, 0.0f);
    start.v = place.v;
    for (i = 0; i < self->length; i++) {
        u8 letter = text[i];

        if (letter == '\n') {
            place.f[0] = start.f[0];
            place.f[1] += self->size * 0.07f;
        } else if (pass == 0) {
            Sprite *sprite = sprite_new(0);
            Sprite *shadow;

            sprite->unk4 = 1;
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            sprite->unkC = image;
            sprite->unk8 = self->layer;
            texture.v = func_0023A750(letter);
            set_part(sprite, texture.h[0], texture.h[2], texture.h[4], texture.h[6]);
            set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            ((VecUnion *) &sprite->unk10)->v = vec_set(place.f[0], place.f[1], 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set(0.0625f, (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk40)->v = vec_set(self->size, self->size, 0.0f, 0.0f);
            size.v = func_0023A6A0(letter);
            place.v = vec_add(place.v, pixels_to_window((s32) (size.f[1] * self->size), 0));
            shadow = sprite_new(0);
            *(SpriteWords *) shadow = *(SpriteWords *) sprite;
            ((VecUnion *) &shadow->unk10)->v = vec_add(((VecUnion *) &shadow->unk10)->v, pixels_to_window(2, 2));
            shadow->unk8--;
            set_colors(shadow, vec_set(0.0f, 0.0f, 0.0f, 128.0f));
        }
    }
}
