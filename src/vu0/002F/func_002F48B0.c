#include "common.h"

typedef struct {
    s128 unk0[14];
    s32 unkE0[3];
    s32 a;
    s32 b0, b1, b2, b3;
    s32 c0, c1, c2, c3;
    s32 unk110[8];
} Row;
typedef struct {
    u8 pad0[0x990];
    Row rows[2];
    u8 padBF0[0x40];
} Page;
typedef struct {
    u8 pad0[0x210];
    Page pages[1];
} Table;

int sprintf(char *, const char *, ...);
f32 func_002F4878(s128);
s128 func_002F4788(Page *, s32, s32);
void func_002F6E80(char *, f32, f32, f32, f32, f32, s128, s32);
extern char D_00535A78[];

void func_002F48B0(Table *self, s32 column, s32 row, f32 y) {
    char text[0x10];
    Page *page = &self->pages[column];
    f32 x = column * 0.598f + 0.343f - row * 0.034f;
    s128 name;
    f32 size;

    y += 0.427f;
    name = func_002F4788(page, 0, row);
    size = func_002F4878(name);
    sprintf(text, D_00535A78, page->rows[row].a);
    func_002F6E80(text, x, y, size * 0.028f, size * 0.034f, 0.0f, name, 0x2D);
    name = func_002F4788(page, 1, row);
    size = func_002F4878(name);
    sprintf(text, D_00535A78, page->rows[row].b0);
    func_002F6E80(text, x, y + 0.038f, size * 0.028f, size * 0.034f, 0.0f, name, 0x2D);
    name = func_002F4788(page, 2, row);
    size = func_002F4878(name);
    sprintf(text, D_00535A78, page->rows[row].b1);
    func_002F6E80(text, x, y + 0.076f, size * 0.028f, size * 0.034f, 0.0f, name, 0x2D);
    name = func_002F4788(page, 3, row);
    size = func_002F4878(name);
    sprintf(text, D_00535A78, page->rows[row].b2);
    func_002F6E80(text, x, y + 0.114f, size * 0.028f, size * 0.034f, 0.0f, name, 0x2D);
    name = func_002F4788(page, 4, row);
    size = func_002F4878(name);
    sprintf(text, D_00535A78, page->rows[row].b3);
    func_002F6E80(text, x, y + 0.152f, size * 0.028f, size * 0.034f, 0.0f, name, 0x2D);
    name = func_002F4788(page, 5, row);
    size = func_002F4878(name);
    sprintf(text, D_00535A78, page->rows[row].c3);
    func_002F6E80(text, x, y + 0.18999999f, size * 0.028f, size * 0.034f, 0.0f, name, 0x2D);
    name = func_002F4788(page, 6, row);
    size = func_002F4878(name);
    sprintf(text, D_00535A78, page->rows[row].c0);
    func_002F6E80(text, x, y + 0.228f, size * 0.028f, size * 0.034f, 0.0f, name, 0x2D);
    name = func_002F4788(page, 7, row);
    size = func_002F4878(name);
    sprintf(text, D_00535A78, page->rows[row].c1);
    func_002F6E80(text, x, y + 0.266f, size * 0.028f, size * 0.034f, 0.0f, name, 0x2D);
}
