#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001320A8(s32, s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
extern s128 D_004EB6C0;
extern s128 D_004EB6D0;
extern s128 D_004EB6E0;
extern s128 D_004EB6F0;
extern s128 D_004EB700;
extern M2C_UNK D_004EB720[];
extern s128 D_004EB730;
extern s128 D_004EB740;
extern s128 D_004EB750;
extern s32 D_0053479C;

s32 func_00132590(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    s32 list;
    void *first;
    void *item;

    file = func_0019F030(arg0);
    func_0019F300(file, D_004EB6C0, D_004EB6D0);
    if (func_0019F340() == 0) {
        preset = vec_equal(func_0019F128(D_004EB6E0), D_004EB6F0);
        if (preset == 0) {
            count = 2;
        }
        while (func_0019F340() == 0) {
            func_0019F128(D_004EB700);
            count++;
        }
    }
    func_0019F408();
    list = func_001A3868((count * 0x50) + 0x10, (s32) (void *)D_004EB720, D_0053479C);
    first = (void *) (list + 0x10);
    M2C_FIELD(list, s32 *, 0) = (count >= 0x10) ? func_001B24E0() : 0;
    M2C_FIELD(list, s32 *, 4) = count;
    func_0019F300(file, D_004EB730, D_004EB740);
    if (preset == 0) {
        M2C_FIELD(first, s128 *, 0) = (s128) D_004EB750;
        M2C_FIELD(first, f32 *, 0x10) = 1.0f;
        M2C_FIELD(first, f32 *, 0x14) = (f32) 0.8f;
        M2C_FIELD(first, s32 *, 0x18) = 0xF0;
        M2C_FIELD(first, s32 *, 0x1C) = 0xB4;
        M2C_FIELD(first, f32 *, 0x20) = 1.0f;
        M2C_FIELD(first, f32 *, 0x24) = 4.0f;
        M2C_FIELD(first, f32 *, 0x28) = 180.0f;
        M2C_FIELD(first, f32 *, 0x2C) = 80.0f;
        M2C_FIELD(first, s32 *, 0x30) = 0;
        M2C_FIELD(first, f32 *, 0x34) = 80.0f;
        M2C_FIELD(first, f32 *, 0x38) = 80.0f;
        M2C_FIELD(first, f32 *, 0x3C) = 120.0f;
        M2C_FIELD(first, f32 *, 0x40) = 40.0f;
        M2C_FIELD(first, f32 *, 0x44) = 180.0f;
        M2C_FIELD(first, f32 *, 0x48) = 80.0f;
        M2C_FIELD(first, s32 *, 0x4C) = 0x78;
    } else {
        func_0019F340();
        func_001320A8((s32) first, 0);
    }
    if (M2C_FIELD(list, s32 *, 0) != 0) {
        func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(first, s128 *, 0), (s32) first);
    }
    for (item = first + 0x50; func_0019F340() == 0; item += 0x50) {
        func_001320A8((s32) item, (s32) first);
        if (M2C_FIELD(list, s32 *, 0) != 0) {
            func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(item, s128 *, 0), (s32) item);
        }
    }
    func_0019F408();
    func_0019F088(file);
    return list;
}
