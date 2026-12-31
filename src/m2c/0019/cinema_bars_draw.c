#include "common.h"
#include "globals/D_0053C050.h"
#include "version.h"

void func_00192EB0(f32);
s32 cinema_bars_step(void);
void func_0034FCD8(s32, s32, s32, s32);

typedef struct {
    s32 texture;
    u32 flags, test, unkC;
    u64 blend;
    u32 color[4];
    u16 uv[4][2];
    s16 xy[4][2];
    s32 pad48[2];
} Quad; /* size 0x50 */

void sprite_list_set_blend(s32, s32, s32);
void sprite_list_add_quad(Quad *, u16);

static inline void quad_set(Quad *quad, u32 color, s16 left, s16 top, s16 right, s16 bottom) {
    quad->uv[0][0] = 0;
    quad->texture = -1;
    quad->uv[0][1] = 0;
    quad->uv[1][0] = 0;
    quad->flags = 0x40;
    quad->color[0] = color;
    quad->color[1] = color;
    quad->color[2] = color;
    quad->color[3] = color;
    quad->blend = 0x44;
    quad->uv[1][1] = 0;
    quad->uv[2][0] = 0;
    quad->test = 0x50000;
    quad->uv[2][1] = 0;
    quad->uv[3][0] = 0;
    quad->uv[3][1] = 0;
    quad->xy[0][0] = left;
    quad->xy[0][1] = top;
    quad->xy[1][0] = right;
    quad->xy[1][1] = top;
    quad->xy[2][0] = left;
    quad->xy[2][1] = bottom;
    quad->xy[3][0] = right;
    quad->xy[3][1] = bottom;
}

void cinema_bars_draw(void) {
    Quad quad;
    u32 color = (u32)(D_0053C050.unkC * 255) / 120;

    color <<= 24;
    sprite_list_set_blend(0x42, 0x44, 0x13);
    quad_set(&quad, color, 0, 0, 0x2000, 0x200);
    sprite_list_add_quad(&quad, 0x14);
    quad_set(&quad, color, 0, (SCREEN_HEIGHT * 16), 0x2000, EUROPE(0x1A00, 0x1E00));
    sprite_list_add_quad(&quad, 0x14);
}

void screen_effects_draw_last(void) {
    if (cinema_bars_step()) {
        cinema_bars_draw();
    }
    if (D_0053C050.unk14 != 0) {
        func_0034FCD8(0, (s32) ((u32) D_0053C050.unk18 >> 5), 0x100, 0x80);
    }
    if (0.0f < D_0053C050.unk1C) {
        func_00192EB0(D_0053C050.unk1C);
        D_0053C050.unk1C = 0.0f;
    }
}
