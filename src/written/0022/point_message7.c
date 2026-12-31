#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_00221DB0(s32, s32);
s32 window_exists(s32);
s32 WinGetLocalMem(s32);

typedef struct { s64 chunks[2]; } Handle;

void point_message7(u8 *item) {
    Handle h;
    u8 *dest = item + 0x1C0;

    mat_mul(dest, item + 0x80, item + 0x280);
    h = M2C_FIELD(item, Handle *, 0x340);
    {
        u8 *target = dest;
        while (window_exists((s32)&h) == 1) {
            u8 *parent = (u8 *)WinGetLocalMem((s32)&h);
            mat_mul(target, parent + 0x80, target);
            h = M2C_FIELD(parent, Handle *, 0x340);
        }
    }
    func_00221DB0(M2C_FIELD(item, s32 *, 0x30), (s32)dest);
    {
        s64 d0 = M2C_FIELD(dest, s64 *, 0x0);
        s64 d1 = M2C_FIELD(item, s64 *, 0x1C8);
        s64 d2 = M2C_FIELD(item, s64 *, 0x1D0);
        s64 d3 = M2C_FIELD(item, s64 *, 0x1D8);
        s64 d4 = M2C_FIELD(item, s64 *, 0x1E0);
        s64 d5 = M2C_FIELD(item, s64 *, 0x1E8);
        s64 d6 = M2C_FIELD(item, s64 *, 0x1F0);
        s64 d7 = M2C_FIELD(item, s64 *, 0x1F8);
        M2C_FIELD(item, s64 *, 0x200) = d0;
        M2C_FIELD(item, s64 *, 0x208) = d1;
        M2C_FIELD(item, s64 *, 0x210) = d2;
        M2C_FIELD(item, s64 *, 0x218) = d3;
        M2C_FIELD(item, s64 *, 0x220) = d4;
        M2C_FIELD(item, s64 *, 0x228) = d5;
        M2C_FIELD(item, s64 *, 0x230) = d6;
        M2C_FIELD(item, s64 *, 0x238) = d7;
    }

    {
        u8 *next = item + 0x1C0;
        mat_mul(next, item + 0x80, item + 0x240);
        h = M2C_FIELD(item, Handle *, 0x340);
        {
            u8 *target = next;
            while (window_exists((s32)&h) == 1) {
                u8 *parent = (u8 *)WinGetLocalMem((s32)&h);
                mat_mul(target, parent + 0x80, target);
                h = M2C_FIELD(parent, Handle *, 0x340);
            }
        }
    }
}
