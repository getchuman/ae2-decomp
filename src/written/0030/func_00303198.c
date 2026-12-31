#include "common.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

typedef struct {
    u8 unk0[0x3F0];
    s32 unk3F0;      /* 0x3F0 */
    u8 unk3F4[0x360];
    s32 selected;    /* 0x754 */
    s32 unk758;
    s32 state;       /* 0x75C */
    u8 unk760[0xC];
    f32 unk76C;      /* 0x76C */
    f32 unk770;      /* 0x770 */
    u8 unk774[0x1EC];
    s128 name;       /* 0x960 */
} Menu;

Sprite *sprite_new(s32);
s128 dvt_send_read_value(s128, s128, s128);
s32 func_00302020(s32, s32);
s32 func_003020A8(s32, s32);
s128 func_00302498(Menu *);
s128 func_00302660(Menu *);
s32 func_00302828(Menu *);
s32 func_00302890(Menu *);
void func_00302FE8(Menu *, s32, f32, f32);
void func_00303680(f32, f32, f32, f32, f32, char *, s128, s32);
s32 texture_find(s128);
s32 sprintf(char *, const char *, ...);

extern s128 D_00522DC0[];
extern s128 D_00522DD0[];
extern s128 D_00522DE0[];
extern s128 D_00522DF0[];
extern char D_00535B50[];

/* Draws the numbers of a list with their marks. The names are guesses. */
void func_00303198(Menu *menu, s32 layer) {
    char text[16];
    s128 place, size, cell, mark;
    f32 x, y, w, h;
    f32 cellX, cellY, cellW, cellH;
    f32 markX, markY, markW, markH;
    f32 scroll, top;
    f32 shift;
    f32 column, row;
    s32 columns, count;
    s32 id;
    s32 i, j;
    Sprite *sprite;

    place = dvt_send_read_value(D_00522DC0[0], D_00522DD0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    size = dvt_send_read_value(D_00522DE0[0], D_00522DF0[0], vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    x = low_float(place);
    y = low_float(prot3w(place));
    w = low_float(size);
    h = low_float(prot3w(size));
    cell = func_00302498(menu);
    cellX = low_float(cell);
    cellY = low_float(prot3w(cell));
    cellW = low_float(pcpyud_a0(cell));
    cellH = low_float(prot3w(pcpyud_a0(cell)));
    mark = func_00302660(menu);
    markX = low_float(mark);
    markY = low_float(prot3w(mark));
    markW = low_float(pcpyud_a0(mark));
    markH = low_float(prot3w(pcpyud_a0(mark)));
    columns = func_00302828(menu);
    count = func_00302890(menu);
    id = layer + 1;
    if (menu->state >= 9) {
        return;
    }
    if (menu->state < 3) {
        return;
    }
    scroll = menu->unk76C - menu->unk770;
    top = 0.0f;
    shift = menu->selected < 9 ? 0.033203125f : 0.0f;
    sprintf(text, D_00535B50, menu->selected + 1);
    func_00303680(x + shift + scroll, y + top, w * 20.0f * 0.001953125f, h * 24.0f * EUROPE(0.0022321428f, 0.001953125f), -0.005859375f, text, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 101);
    column = row = 0.0f;
    j = 0;
    for (i = 0; i < count; i++) {
        if (func_00302020(menu->unk3F0, i)) {
            shift = i < 9 ? 0.033203125f : 0.0f;
            sprintf(text, D_00535B50, i + 1);
            func_00303680(cellX + shift + scroll + column, cellY + top + row, 0.0390625f, EUROPE(0.053571426f, 0.046875f), -0.005859375f, text, vec_set(128.0f, 128.0f, 128.0f, 128.0f), layer + 2);
        }
        column += cellW;
        if (++j >= columns) {
            column = 0.0f;
            row += cellH;
            j = 0;
        }
    }
    column = row = 0.0f;
    j = 0;
    for (i = 0; i < count; i++, id++) {
        if (!func_003020A8(menu->unk3F0, i)) {
            func_00302FE8(menu, id, cellX + scroll + column - markX, cellY + top + row - markY);
        }
        column += markW;
        if (++j >= columns) {
            column = 0.0f;
            row += markH;
            j = 0;
        }
    }
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = layer;
    sprite->unkC = texture_find(menu->name);
    set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    ((VecUnion *) &sprite->unk10)->v = vec_set(scroll + 0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(1.0f / D_003B20A0.width_ratio, EUROPE(1.0f, 0.876953125f), 0.0f, 0.0f);
    sprite->unk80 = 8;
    sprite->unk82 = 8;
    sprite->unk84 = 0x2000;
    sprite->unk86 = 0x1C00;
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
}
