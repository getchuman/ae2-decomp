#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0012EC80(s32, s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
extern s128 D_004EA4A0;
extern s128 D_004EA4B0;
extern s128 D_004EA4C0;
extern s128 D_004EA4D0;
extern s128 D_004EA4E0;
extern M2C_UNK D_004EA500[];
extern s128 D_004EA510;
extern s128 D_004EA520;
extern s128 D_004EA530;
extern s32 D_0053479C;

s32 func_0012F398(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    s32 list;
    void *first;
    void *item;

    file = func_0019F030(arg0);
    func_0019F300(file, D_004EA4A0, D_004EA4B0);
    if (func_0019F340() == 0) {
        preset = vec_equal(func_0019F128(D_004EA4C0), D_004EA4D0);
        if (preset == 0) {
            count = 2;
        }
        while (func_0019F340() == 0) {
            func_0019F128(D_004EA4E0);
            count++;
        }
    }
    func_0019F408();
    list = func_001A3868((count * 0x110) + 0x10, (s32) (void *)D_004EA500, D_0053479C);
    first = (void *) (list + 0x10);
    M2C_FIELD(list, s32 *, 0) = (count >= 0x10) ? func_001B24E0() : 0;
    M2C_FIELD(list, s32 *, 4) = count;
    func_0019F300(file, D_004EA510, D_004EA520);
    if (preset == 0) {
        M2C_MEMBER(first, s128 *, 0) = (s128) D_004EA530;
        M2C_MEMBER(first, s128 *, 0x10) = (s128) 0;
        M2C_MEMBER(first, s128 *, 0x20) = (s128) 0;
        M2C_MEMBER(first, f32 *, 0x30) = 1.0f;
        M2C_MEMBER(first, s32 *, 0x34) = 0;
        M2C_MEMBER(first, s32 *, 0x38) = 0;
        M2C_MEMBER(first, s32 *, 0x3C) = 0;
        M2C_MEMBER(first, s32 *, 0x40) = 0;
        M2C_MEMBER(first, s128 *, 0x50) = (s128) 0;
        M2C_MEMBER(first, s32 *, 0x60) = 0;
        M2C_MEMBER(first, s32 *, 0x64) = 0;
        M2C_MEMBER(first, s32 *, 0x68) = 0;
        M2C_MEMBER(first, s32 *, 0x6C) = 0;
        M2C_MEMBER(first, s32 *, 0x70) = 0;
        M2C_MEMBER(first, s32 *, 0x74) = 0;
        M2C_MEMBER(first, s32 *, 0x78) = 0;
        M2C_MEMBER(first, s32 *, 0x7C) = 0;
        M2C_MEMBER(first, s32 *, 0x80) = 0;
        M2C_MEMBER(first, s128 *, 0x90) = (s128) 0;
        M2C_MEMBER(first, s128 *, 0xA0) = (s128) 0;
        M2C_MEMBER(first, s128 *, 0xB0) = (s128) 0;
        M2C_MEMBER(first, s128 *, 0xC0) = (s128) 0;
        M2C_MEMBER(first, s128 *, 0xD0) = (s128) 0;
        M2C_MEMBER(first, s128 *, 0xE0) = (s128) 0;
        M2C_MEMBER(first, s128 *, 0xF0) = (s128) 0;
        M2C_MEMBER(first, s128 *, 0x100) = (s128) 0;
    } else {
        func_0019F340();
        func_0012EC80((s32) first, 0);
    }
    if (M2C_FIELD(list, s32 *, 0) != 0) {
        func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(first, s128 *, 0), (s32) first);
    }
    for (item = first + 0x110; func_0019F340() == 0; item += 0x110) {
        func_0012EC80((s32) item, (s32) first);
        if (M2C_FIELD(list, s32 *, 0) != 0) {
            func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(item, s128 *, 0), (s32) item);
        }
    }
    func_0019F408();
    func_0019F088(file);
    return list;
}
