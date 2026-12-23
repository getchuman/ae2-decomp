#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00131770(s32, s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
extern s128 D_004EB3F0;
extern s128 D_004EB400;
extern s128 D_004EB410;
extern s128 D_004EB420;
extern s128 D_004EB430;
extern M2C_UNK D_004EB450[];
extern s128 D_004EB460;
extern s128 D_004EB470;
extern s128 D_004EB480;
extern s32 D_0053479C;

s32 func_00131D50(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    s32 list;
    void *first;
    void *item;

    file = func_0019F030(arg0);
    func_0019F300(file, D_004EB3F0, D_004EB400);
    if (func_0019F340() == 0) {
        preset = vec_equal(func_0019F128(D_004EB410), D_004EB420);
        if (preset == 0) {
            count = 2;
        }
        while (func_0019F340() == 0) {
            func_0019F128(D_004EB430);
            count++;
        }
    }
    func_0019F408();
    list = func_001A3868((count * 0x60) + 0x10, (s32) (void *)D_004EB450, D_0053479C);
    first = (void *) (list + 0x10);
    M2C_FIELD(list, s32 *, 0) = (count >= 0x10) ? func_001B24E0() : 0;
    M2C_FIELD(list, s32 *, 4) = count;
    func_0019F300(file, D_004EB460, D_004EB470);
    if (preset == 0) {
        M2C_FIELD(first, s128 *, 0) = (s128) D_004EB480;
        M2C_FIELD(first, s32 *, 0x10) = 0;
        M2C_FIELD(first, f32 *, 0x14) = 100.0f;
        M2C_FIELD(first, f32 *, 0x18) = 100.0f;
        M2C_FIELD(first, f32 *, 0x1C) = 180.0f;
        M2C_FIELD(first, s32 *, 0x20) = 3;
        M2C_FIELD(first, s32 *, 0x24) = 0xA;
        M2C_FIELD(first, s32 *, 0x28) = 0xC8;
        M2C_FIELD(first, s32 *, 0x2C) = 3;
        M2C_FIELD(first, s32 *, 0x30) = 0x78;
        M2C_FIELD(first, f32 *, 0x34) = 150.0f;
        M2C_FIELD(first, f32 *, 0x38) = 250.0f;
        M2C_FIELD(first, f32 *, 0x3C) = 120.0f;
        M2C_FIELD(first, f32 *, 0x40) = 0.5f;
        M2C_FIELD(first, s32 *, 0x44) = 0;
        M2C_FIELD(first, s32 *, 0x48) = 0;
        M2C_FIELD(first, s32 *, 0x4C) = 0;
        M2C_FIELD(first, s32 *, 0x50) = 0x3C;
        M2C_FIELD(first, f32 *, 0x54) = (f32) 0.03f;
        M2C_FIELD(first, s32 *, 0x58) = 0xB4;
        M2C_FIELD(first, s32 *, 0x5C) = 0x78;
    } else {
        func_0019F340();
        func_00131770((s32) first, 0);
    }
    if (M2C_FIELD(list, s32 *, 0) != 0) {
        func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(first, s128 *, 0), (s32) first);
    }
    for (item = first + 0x60; func_0019F340() == 0; item += 0x60) {
        func_00131770((s32) item, (s32) first);
        if (M2C_FIELD(list, s32 *, 0) != 0) {
            func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(item, s128 *, 0), (s32) item);
        }
    }
    func_0019F408();
    func_0019F088(file);
    return list;
}
