#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001328D0(s32, s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
extern s128 D_004EBA10;
extern s128 D_004EBA20;
extern s128 D_004EBA30;
extern s128 D_004EBA40;
extern s128 D_004EBA50;
extern M2C_UNK D_004EBA70[];
extern s128 D_004EBA80;
extern s128 D_004EBA90;
extern s128 D_004EBAA0;
extern s32 D_0053479C;

s32 func_00132ED8(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    s32 list;
    void *first;
    void *item;

    file = func_0019F030(arg0);
    func_0019F300(file, D_004EBA10, D_004EBA20);
    if (func_0019F340() == 0) {
        preset = vec_equal(func_0019F128(D_004EBA30), D_004EBA40);
        if (preset == 0) {
            count = 2;
        }
        while (func_0019F340() == 0) {
            func_0019F128(D_004EBA50);
            count++;
        }
    }
    func_0019F408();
    list = func_001A3868((count * 0x60) + 0x10, (s32) (void *)D_004EBA70, D_0053479C);
    first = (void *) (list + 0x10);
    M2C_FIELD(list, s32 *, 0) = (count >= 0x10) ? func_001B24E0() : 0;
    M2C_FIELD(list, s32 *, 4) = count;
    func_0019F300(file, D_004EBA80, D_004EBA90);
    if (preset == 0) {
        M2C_FIELD(first, s128 *, 0) = (s128) D_004EBAA0;
        M2C_FIELD(first, f32 *, 0x10) = 1.5f;
        M2C_FIELD(first, f32 *, 0x14) = (f32) 0.1f;
        M2C_FIELD(first, f32 *, 0x18) = (f32) 0.05f;
        M2C_FIELD(first, f32 *, 0x1C) = (f32) 2.4f;
        M2C_FIELD(first, f32 *, 0x20) = (f32) 0.4f;
        M2C_FIELD(first, f32 *, 0x24) = (f32) 0.015f;
        M2C_FIELD(first, f32 *, 0x2C) = (f32) 0.01f;
        M2C_FIELD(first, f32 *, 0x30) = (f32) 0.08f;
        M2C_FIELD(first, f32 *, 0x34) = M2C_FIELD(first, f32 *, 0x28) = 0.02f;
        M2C_FIELD(first, f32 *, 0x38) = -1.0f;
        M2C_FIELD(first, f32 *, 0x3C) = (f32) 0.95f;
        M2C_FIELD(first, f32 *, 0x40) = 60.0f;
        M2C_FIELD(first, s32 *, 0x48) = 0x12C;
        M2C_FIELD(first, s32 *, 0x4C) = 6;
        M2C_FIELD(first, s32 *, 0x50) = 0x78;
        M2C_FIELD(first, f32 *, 0x54) = 160.0f;
        M2C_FIELD(first, f32 *, 0x58) = 20.0f;
        M2C_FIELD(first, f32 *, 0x5C) = M2C_FIELD(first, f32 *, 0x44) = 100.0f;
    } else {
        func_0019F340();
        func_001328D0((s32) first, 0);
    }
    if (M2C_FIELD(list, s32 *, 0) != 0) {
        func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(first, s128 *, 0), (s32) first);
    }
    for (item = first + 0x60; func_0019F340() == 0; item += 0x60) {
        func_001328D0((s32) item, (s32) first);
        if (M2C_FIELD(list, s32 *, 0) != 0) {
            func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(item, s128 *, 0), (s32) item);
        }
    }
    func_0019F408();
    func_0019F088(file);
    return list;
}
