#include "common.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 kind;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 image;
    s32 x, y;
    s32 width, height;
    f32 left, top;
    f32 right, bottom;
#ifndef VERSION_SCPS_15025
    s32 unk34;
#endif
} Glyph; /* size 0x38, in the Japanese version 0x34 */

typedef struct {
    u8 pad0[0x170];
    s32 count;
    s32 shown;
    s32 unk178;
    u16 ready;
    s16 unk17E;
    u8 pad180[0x10];
    Handle glyphs;
} Owner;

typedef struct {
    s32 width, height;
    s32 unk8, unkC;
} Cell;

typedef struct {
    u8 pad0[0x24];
    Cell *cells;
    s32 unk28;
    s32 *images;
    u8 pad30[BY_VERSION(0x20, 0x10)];
} Font; /* size 0x50, in the Japanese version 0x40 */

typedef struct {
    u8 cell;
    u8 image;
    u8 column;
    u8 row;
} Letter;

typedef struct {
    u8 pad0[0x2C];
    s32 font;
} Style;

void memory_clear(Glyph *, s32);
void func_00235F68(Owner *);
Glyph *win_memory_checked(Handle *, s8 *, s32, s8 *);
s128 texture_size(s32);

extern Font D_003DCEE0[];
extern s8 D_00518E50[];
extern s8 D_00535528[];

#ifdef VERSION_SCPS_15025
void CMesWin_OnGetTexInfo(Owner *self, Letter *letter, Style *style, s32 kind) {
#else
void CMesWin_OnGetTexInfo(Owner *self, Letter *letter, Style *style, s32 kind, Glyph *copy) {
#endif
    Glyph *glyph;

    if (self->ready == 0) {
        self->ready = 1;
        func_00235F68(self);
    }
    glyph = win_memory_checked(&self->glyphs, D_00535528, EUROPE(BY_VERSION(500, 456), 499), D_00518E50) + self->count;
    memory_clear(glyph, sizeof(Glyph));
    switch (kind) {
    case 0x2A:
    case 0x2B:
    case 0x2C:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3A:
#ifndef VERSION_SCPS_15025
    case 0x3B:
    case 0x3C:
    case 0x3D:
    case 0x3E:
#endif
        break;
#ifndef VERSION_SCPS_15025
    case 0x3F:
        *glyph = *copy;
        self->shown++;
        break;
#endif
    case 0x28: {
        Font *font = &D_003DCEE0[style->font];
        s32 width = font->cells[letter->cell].width;
        s32 height = font->cells[letter->cell].height;
        s32 image = font->images[letter->image];
        s32 x = letter->column * width;
        s32 y = letter->row * height;
        VecUnion size;
        s32 left = x * 16 + 8;
        s32 top = y * 16 + 8;
        s32 wide, high;
        s32 w, h;

        if (x + width >= 1024) {
            width = width - (x + width) + 1023;
        }
        if (y + height >= 1024) {
            height = height - (y + height) + 1023;
        }
        glyph->image = image;
        size.v = texture_size(image);
        wide = width * 16 - 16;
        high = height * 16 - 16;
        size.w[0] = w = size.w[0] * 16;
        size.w[1] = h = size.w[1] * 16;
        glyph->x = left;
        glyph->y = top;
        glyph->width = wide;
        glyph->height = high;
        glyph->left = (f32) left / (f32) w;
        glyph->top = (f32) top / (f32) h;
        glyph->right = (f32) wide / (f32) w;
        glyph->bottom = (f32) high / (f32) h;
        self->shown++;
        break;
    }
    case 0x29:
        self->unk178++;
        break;
    case 0x2D:
        self->unk17E = 1;
        break;
    }
    glyph->kind = kind;
    self->count++;
}
