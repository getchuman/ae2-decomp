#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s128 func_001DA888(s32);
Handle func_00238348(s128, s128, s128);
void func_00238A90(s32, s128);
Handle func_0032EF48(s32, f32, f32);
void func_003358B0(s32, s32);

extern M2C_UNK D_004DE800[];
extern M2C_UNK D_00526480[];

void func_0033EEF8(s32 arg0) {
    s128 offset;
    u32 name;
    s32 i;
    u32 menu;
    u32 selected;
    u32 spot;
    u32 mark;
    offset = 0;
    menu = arg0;
    offset = pcpyud(offset, offset);
    offset = pcpyld(offset, pextlw(10.0f, (s128) 0));
    spot = menu + 0x510;
    name = menu + 0x430;
    i = 0xB;
    do {
        if (M2C_FIELD(spot, s32 *, 0x18) != 0) {
            M2C_FIELD(spot, s128 *, 0) = vec_add(func_001DA888(func_001DA6F8(func_001DA650(M2C_FIELD(name, s128 *, 0)))), offset);
        }
        spot += 0x20;
        name += 0x10;
        i -= 1;
    } while (0 <= i);
    mark = 0x520 + menu;
    func_003358B0(menu + 0x510, 0xC);
    i = 0xB;
    do {
        if (M2C_FIELD(mark, s32 *, 8) != 0) {
            M2C_FIELD(mark, f32 *, 0) = M2C_FIELD(mark, f32 *, 0) - 0.05f;
            M2C_FIELD(mark, f32 *, 4) = 0.06f + M2C_FIELD(mark, f32 *, 4);
        }
        i -= 1;
        mark += 0x20;
    } while (i >= 0);
    selected = menu + ((M2C_FIELD(menu, s32 *, 0x4FC) << 5) + 0x520);
    {
        Handle window = func_0032EF48(0x1E, M2C_FIELD(selected, f32 *, 0), M2C_FIELD(selected, f32 *, 4));
        s64 a = M2C_FIELD(&window, s64 *, 0);
        s64 b = M2C_FIELD(&window, s64 *, 8);

        M2C_FIELD(menu, s64 *, 0x3E0) = a;
        M2C_FIELD(menu, s64 *, 0x3E8) = b;
    }
    {
        Handle window = func_00238348(M2C_FIELD(((void *) D_004DE800) + (M2C_FIELD(menu, s32 *, 0x4FC) << 5), s128 *, 0), vec_set(0.05f, 0.85f, 0.0f, 0.0f), vec_set(0.4f, 0.1f, 0.0f, 0.0f));
        s64 a = M2C_FIELD(&window, s64 *, 0);
        s64 b = M2C_FIELD(&window, s64 *, 8);

        M2C_FIELD(menu, s64 *, 0x400) = a;
        M2C_FIELD(menu, s64 *, 0x408) = b;
    }
    func_00238A90(menu + 0x400, M2C_FIELD((void *) D_00526480, s128 *, 0));
}
