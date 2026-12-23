#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0012D9F0(s32, s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
extern s128 D_004E9D00;
extern s128 D_004E9D10;
extern s128 D_004E9D20;
extern s128 D_004E9D30;
extern s128 D_004E9D40;
extern M2C_UNK D_004E9D60[];
extern s128 D_004E9D70;
extern s128 D_004E9D80;
extern s128 D_004E9D90;
extern s32 D_0053479C;

s32 func_0012DFD8(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    s32 list;
    void *first;
    void *item;

    file = func_0019F030(arg0);
    func_0019F300(file, D_004E9D00, D_004E9D10);
    if (func_0019F340() == 0) {
        preset = vec_equal(func_0019F128(D_004E9D20), D_004E9D30);
        if (preset == 0) {
            count = 2;
        }
        while (func_0019F340() == 0) {
            func_0019F128(D_004E9D40);
            count++;
        }
    }
    func_0019F408();
    list = func_001A3868((count << 7) + 0x10, (s32) (void *)D_004E9D60, D_0053479C);
    first = (void *) (list + 0x10);
    M2C_FIELD(list, s32 *, 0) = (count >= 0x10) ? func_001B24E0() : 0;
    M2C_FIELD(list, s32 *, 4) = count;
    func_0019F300(file, D_004E9D70, D_004E9D80);
    if (preset == 0) {
        M2C_FIELD(first, s128 *, 0) = (s128) D_004E9D90;
        M2C_FIELD(first, s32 *, 0x10) = 0;
        M2C_FIELD(first, s32 *, 0x14) = 0;
        M2C_FIELD(first, s32 *, 0x18) = 0;
        M2C_FIELD(first, s32 *, 0x1C) = 0;
        M2C_FIELD(first, s32 *, 0x20) = 0;
        M2C_FIELD(first, s32 *, 0x24) = 0;
        M2C_FIELD(first, s32 *, 0x28) = 0;
        M2C_FIELD(first, s32 *, 0x2C) = 0;
        M2C_FIELD(first, s32 *, 0x30) = 0;
        M2C_FIELD(first, s32 *, 0x34) = 0;
        M2C_FIELD(first, s128 *, 0x40) = (s128) 0;
        M2C_FIELD(first, s32 *, 0x50) = 0;
        M2C_FIELD(first, s32 *, 0x54) = 0;
        M2C_FIELD(first, s32 *, 0x58) = 0;
        M2C_FIELD(first, s32 *, 0x5C) = 0;
        M2C_FIELD(first, s128 *, 0x60) = (s128) 0;
        M2C_FIELD(first, s32 *, 0x70) = 0;
        M2C_FIELD(first, s32 *, 0x74) = 0;
        M2C_FIELD(first, s32 *, 0x78) = 0;
        M2C_FIELD(first, s32 *, 0x7C) = 0;
    } else {
        func_0019F340();
        func_0012D9F0((s32) first, 0);
    }
    if (M2C_FIELD(list, s32 *, 0) != 0) {
        func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(first, s128 *, 0), (s32) first);
    }
    for (item = first + 0x80; func_0019F340() == 0; item += 0x80) {
        func_0012D9F0((s32) item, (s32) first);
        if (M2C_FIELD(list, s32 *, 0) != 0) {
            func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(item, s128 *, 0), (s32) item);
        }
    }
    func_0019F408();
    func_0019F088(file);
    return list;
}
