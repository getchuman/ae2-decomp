#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00128528(s32, s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
extern s128 D_004E8030;
extern s128 D_004E8040;
extern s128 D_004E8050;
extern s128 D_004E8060;
extern s128 D_004E8070;
extern M2C_UNK D_004E8090[];
extern s128 D_004E80A0;
extern s128 D_004E80B0;
extern s128 D_004E80C0;
extern s32 D_0053479C;

s32 func_00129A00(s32 arg0) {
    s32 count = 1;
    s32 preset = 0;
    s32 file;
    s32 list;
    void *first;
    void *item;
    s128 temp_v0_2;

    file = func_0019F030(arg0);
    func_0019F300(file, D_004E8030, D_004E8040);
    if (func_0019F340() == 0) {
        preset = vec_equal(func_0019F128(D_004E8050), D_004E8060);
        if (preset == 0) {
            count = 2;
        }
        while (func_0019F340() == 0) {
            func_0019F128(D_004E8070);
            count++;
        }
    }
    func_0019F408();
    list = func_001A3868((count * 0x420) + 0x10, (s32) (void *)D_004E8090, D_0053479C);
    first = (void *) (list + 0x10);
    M2C_FIELD(list, s32 *, 0) = (count >= 0x10) ? func_001B24E0() : 0;
    M2C_FIELD(list, s32 *, 4) = count;
    func_0019F300(file, D_004E80A0, D_004E80B0);
    if (preset == 0) {
        temp_v0_2 = (s128) 0;
        M2C_MEMBER(first, s128 *, 0) = (s128) D_004E80C0;
        M2C_MEMBER(first, s32 *, 0x20) = 0;
        M2C_MEMBER(first, s128 *, 0x10) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x30) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x40) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x24) = 0;
        M2C_MEMBER(first, s128 *, 0x50) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x28) = 0;
        M2C_MEMBER(first, s128 *, 0x60) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x2C) = 0;
        M2C_MEMBER(first, s128 *, 0x70) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x80) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x90) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0xA0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0xB0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0xC0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0xD0) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0xE0) = 0;
        M2C_MEMBER(first, s128 *, 0xF0) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x100) = 0;
        M2C_MEMBER(first, s128 *, 0x110) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x120) = 0;
        M2C_MEMBER(first, s128 *, 0x130) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x140) = 0;
        M2C_MEMBER(first, s128 *, 0x150) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x160) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x170) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x180) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x190) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x1A0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x1B0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x1C0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x1D0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x1E0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x1F0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x200) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x210) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x220) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x230) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x240) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x250) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x260) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x270) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x280) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x290) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x2A0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x2B0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x2C0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x2D0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x2E0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x2F0) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x300) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x310) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x320) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x330) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x340) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x350) = temp_v0_2;
        M2C_MEMBER(first, s128 *, 0x360) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x370) = 0;
        M2C_MEMBER(first, s32 *, 0x374) = 0;
        M2C_MEMBER(first, s128 *, 0x380) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x378) = 0;
        M2C_MEMBER(first, s128 *, 0x3A0) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x390) = 0;
        M2C_MEMBER(first, s32 *, 0x394) = 0;
        M2C_MEMBER(first, s32 *, 0x398) = 0;
        M2C_MEMBER(first, s32 *, 0x3B0) = 0;
        M2C_MEMBER(first, s128 *, 0x3C0) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x3B4) = 0;
        M2C_MEMBER(first, s128 *, 0x3E0) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x3B8) = 0;
        M2C_MEMBER(first, s128 *, 0x400) = temp_v0_2;
        M2C_MEMBER(first, s32 *, 0x3D0) = 0;
        M2C_MEMBER(first, s32 *, 0x3D4) = 0;
        M2C_MEMBER(first, s32 *, 0x3D8) = 0;
        M2C_MEMBER(first, s32 *, 0x3F0) = 0;
        M2C_MEMBER(first, s32 *, 0x3F4) = 0;
        M2C_MEMBER(first, s32 *, 0x3F8) = 0;
        M2C_MEMBER(first, s32 *, 0x410) = 0;
        M2C_MEMBER(first, s32 *, 0x414) = 0;
        M2C_MEMBER(first, s32 *, 0x418) = 0;
    } else {
        func_0019F340();
        func_00128528((s32) first, 0);
    }
    if (M2C_FIELD(list, s32 *, 0) != 0) {
        func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(first, s128 *, 0), (s32) first);
    }
    for (item = first + 0x420; func_0019F340() == 0; item += 0x420) {
        func_00128528((s32) item, (s32) first);
        if (M2C_FIELD(list, s32 *, 0) != 0) {
            func_001B2608(M2C_FIELD(list, s32 *, 0), M2C_FIELD(item, s128 *, 0), (s32) item);
        }
    }
    func_0019F408();
    func_0019F088(file);
    return list;
}
