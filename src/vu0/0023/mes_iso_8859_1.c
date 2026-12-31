#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    Handle window;             /* 0x10 */
    u8 pad20[0x70];
    u16 unk90;
    u16 is_colored;            /* 0x92 */
    u8 pad94[0x10C];
    f32 scale;                 /* 0x1A0 */
    u8 pad1A4[0x6C];
    s128 color;                /* 0x210 */
    u8 pad220[0x30];
    VecUnion place;            /* 0x250 */
    s32 count;                 /* 0x260 */
    u8 pad264[0xC];
    Handle pictures[1000];     /* 0x270 */
    u8 letters[1000];          /* 0x40F0 */
    Sprite *sprites[1000];     /* 0x44D8 */
    s32 unk5478;
    s32 font_color;            /* 0x547C */
    s32 unk5480;
    s8 unk5484;
    s32 unk5488;
    VecUnion zoom;             /* 0x5490 */
} Mes;

typedef union {
    s128 v;
    u8 bytes[16];
    char text[16];
} Name;

Sprite *sprite_new(s32);
s128 func_0020BF90(s128, s128, s128);
s32 *func_00224510(u32);
s128 pixels_to_window(s32, s32);
void func_00239928(Mes *, s128);
void func_00239A18(HandleWide, s128, s32, s128);
s128 func_0023A6A0(u8);
s32 func_0023A720(s32);
s128 func_0023A750(s32);
void func_00249CB0(s32);
s32 window_exists(Handle *);
Handle window_none(void);
s128 window_inner_rect(Handle *);
void func_0026A390(Handle *, u16);
void sprite_window_set_color(Handle *, s128);
void func_0026A8B0(Handle *, s128);
void func_0026AA20(Handle *, s128);
void func_0026AA60(Handle *, s128);
Handle sprite_window_make(s32, u16, u16, u16, u16);
void sprite_window_set_place(Handle *, s128);
void func_0026B4C8(Handle *, u16);
void func_0026B508(Handle *);
void func_0026B578(Handle *, s128);
void func_0026B5F8(Handle *, s128);
void sprite_window_set_depth(Handle *, f32);
void func_0026B6B8(Handle *, s64);
s32 texture_find_text(s32);
s64 texture_test(s32);
s64 texture_alpha(s32);
s32 WinGetPriority(Handle *);
void WinSetPreProc(Handle *, void (*)(HandleWide, s128, s32, s128));
int snprintf(char *, u32, const char *, ...);
extern s32 D_00519340[];
extern const char D_00519350[];
extern s128 D_00519360[];

/* Puts one letter of a message on the screen, as a sprite or as a picture of its own, and moves on to the next place. */
void mes_iso_8859_1(Mes *self, s128 value) {
    Handle picture;
    Name key;
    VecUnion wide;
    u8 letter;

    key.v = value;
    letter = key.bytes[0];
    window_exists(&self->window);
    if (letter == 0x92) {
        letter = 0xB4;
    }
    if (self->unk90 == 1) {
        func_00239928(self, value);
        return;
    }
    self->unk5488++;
    if (letter == 10) {
        if (self->unk5478 != 0) {
            self->place.v = vec_add(self->place.v, vec_scale(pixels_to_window(0, 0x20), self->scale * low_float(prot3w(self->zoom.v))));
            self->place.f[0] = 0.0f;
            self->sprites[self->count] = 0;
            self->letters[self->count] = 10;
            self->pictures[self->count] = window_none();
            self->count++;
        }
        return;
    }
    self->unk5478++;
    if (self->unk5484 == 1) {
        s32 x = (letter & 0xF) * 32 + 1;
        s32 y = (letter >> 4) * 32 + 1;
        s32 texture = texture_find_text((s32) D_00519340);
        VecUnion place;
        VecUnion part;
        Sprite *sprite;

        part.v = vec_set((f32) x, (f32) y, 30.0f, 30.0f);
        sprite = sprite_new(0);
        sprite->unk4 = -1;
        sprite->unk8 = WinGetPriority(&self->window) + 10;
        sprite->unkC = texture;
        sprite->unk80 = x * 16 + 8;
        sprite->unk82 = y * 16 + 8;
        sprite->unk84 = 0x1D8;
        sprite->unk86 = 0x1D8;
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        sprite->unk78 = 0x3001;
        sprite->unk70 = texture_alpha(texture);
        sprite->unk78 = texture_test(texture);
        sprite->unk70 = 0x42;
        sprite->unk40 = vec_set(self->scale, self->scale, 0.0f, 0.0f);
        sprite->unk30 = vec_set(part.f[2] * 0.001953125f, part.f[3] * (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        place.v = vec_add(window_inner_rect(&self->window), self->place.v);
        ((VecUnion *) &sprite->unk10)->v = vec_set(place.f[0], place.f[1], 0.0f, 0.0f);
        self->sprites[self->count] = sprite;
        self->letters[self->count] = letter;
        self->count++;
        if (self->is_colored == 1) {
            sprite->unk70 = 0x44;
            set_colors(sprite, self->color);
        }
    } else {
        VecUnion part;
        Name name;
        s32 number;

        if (D_003B20A0.map == 0x71) {
            func_00249CB0(12);
        } else {
            func_00249CB0(11);
        }
        part.v = func_0023A750(letter);
        if (func_0023A720(letter)) {
            picture = sprite_window_make((s32) D_00519340, part.w[0], part.w[1], part.w[2], part.w[3]);
        } else {
            picture = sprite_window_make(func_00224510(0x1E)[0], part.w[0], part.w[1], part.w[2], part.w[3]);
        }
        func_00249CB0(11);
        window_exists(&picture);
        sprite_window_set_place(&picture, self->place.v);
        sprite_window_set_depth(&picture, 65525.0f - WinGetPriority(&self->window));
        if (func_0023A720(letter)) {
            func_0026B6B8(&picture, 0x42);
        }
        func_0026B578(&picture, unit_w());
        func_0026B5F8(&picture, vec_set(self->scale, self->scale, 0.0f, 0.0f));
        func_0026AA60(&picture, vec_set(4.0f, 3.0f, 0.0f, 0.0f));
        sprite_window_set_color(&picture, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        number = self->font_color;
        name.v = 0;
        snprintf(name.text, 16, D_00519350, number);
        func_0026AA20(&picture, func_0020BF90(D_00519360[0], name.v, vec_splat(128.0f)));
        if (self->font_color != 0) {
            func_0026B4C8(&picture, 2);
            func_0026A8B0(&picture, pixels_to_window(2, 1));
        }
        self->pictures[self->count] = picture;
        self->letters[self->count] = letter;
        self->count++;
        if (self->is_colored == 1) {
            func_0026B6B8(&picture, 0x44);
            func_0026AA20(&picture, self->color);
            func_0026B508(&picture);
        }
        if (self->unk5480 == 3) {
            func_0026B4C8(&picture, 2);
            func_0026A8B0(&picture, pixels_to_window(2, 2));
            func_0026A390(&picture, 2);
            func_0026B6B8(&picture, 0x44);
            WinSetPreProc(&picture, func_00239A18);
        }
        if (func_0023A720(letter) && self->unk5480 == 0) {
            if (self->font_color != 0) {
                func_0026B6B8(&picture, 0x44);
            } else {
                func_0026B6B8(&picture, 0x42);
            }
        }
    }
    wide.v = vec_scale(func_0023A6A0(letter), self->scale * low_float(self->zoom.v));
    self->place.v = vec_add(self->place.v, pixels_to_window((s32) wide.f[1], 0));
}
