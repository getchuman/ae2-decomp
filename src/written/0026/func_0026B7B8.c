#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

typedef struct {
    s32 image;
    s32 columns;
    s32 width;
    s32 height;
} Sheet;
typedef struct {
    Sheet sheets[4];
} Sheets;

s32 window_exists(void *);
void func_0026A4C0(void *, u16, u16, u16, u16);
void sprite_window_set_texture(void *, s32);
extern Sheets D_0051D540;

void func_0026B7B8(Handle handle, s32 cell, s32 sheet) {
    Sheets table = D_0051D540;
    s32 columns = 1;
    s32 width = 0x10;
    s32 height = 0x16;

    window_exists(&handle);
    if (cell == -1) {
        sheet = 1;
        cell = 0xA;
    }
    if (cell >= 0) {
        columns = table.sheets[sheet].columns;
        width = table.sheets[sheet].width;
        height = table.sheets[sheet].height;
    }
    func_0026A4C0(&handle, width * (cell % columns), height * (cell / columns), width, height);
    sprite_window_set_texture(&handle, table.sheets[sheet].image);
}
