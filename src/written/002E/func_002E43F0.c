#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

f32 func_002E9AC8(f32);
f32 func_002E9B00(s32, s32);
void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
s32 func_00318128(s32, s32);
s32 func_003181C0(s32, s32);
void func_003183D0(s32, s32, s32);
f32 func_00318890(s32, s32);
f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031BB20(s32, s32);
s32 func_0031EE88(void);

extern void *D_004D9EC8[];
extern s32 D_00535A28;
extern void *D_00535A80;
extern s32 D_00535C38;

#define PLAYER M2C_FIELD(D_004D9EC8[0], void **, 0x84)

s32 func_002E43F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 same = 0;
    s32 selection;
    s32 entry;
    s32 side;

    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0 || func_0031EE88() != 0) {
        func_002EA278(arg0, arg3);
        return 0;
    }
    switch (M2C_FIELD(arg3, s32 *, 0x34)) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0xD8) &= ~0xE;
        selection = -1;
        if (M2C_FIELD(arg3, u32 *, 0x4C) < 2 || (M2C_FIELD(arg0, s32 *, 0x34) & 0x2000)) {
            if (M2C_FIELD(arg1, s32 *, 0xD8) & 0x200000) {
                selection = 1;
            } else if (M2C_FIELD(arg1, s32 *, 0xD8) & 0x400000) {
                selection = 3;
            } else if (M2C_FIELD(arg1, s32 *, 0xD8) & 0x800000) {
                selection = 2;
            } else if (M2C_FIELD(arg1, s32 *, 0xD8) & 0x01000000) {
                selection = 4;
            }
            if (M2C_FIELD(arg3, u32 *, 0x4C) < 2) {
                entry = func_003181C0(M2C_FIELD(arg3, s32 *, 0x4C), selection);
                M2C_FIELD((M2C_FIELD(arg3, s32 *, 0x4C) << 6) + D_00535C38, s32 *, 0x372C) = selection;
                if (M2C_FIELD(entry, s32 *, 0xC0) == M2C_FIELD(arg0, s32 *, 0x40)) {
                    same = 1;
                }
            } else {
                side = M2C_FIELD(PLAYER, s32 *, 0x74) != 5;
                entry = func_003181C0(side, selection);
                M2C_FIELD((side << 6) + D_00535C38, s32 *, 0x372C) = selection;
            }
            if (same == 0) {
                M2C_FIELD(arg1, f32 *, 0x134) = func_0031B9D8(M2C_FIELD(entry, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0x44));
                M2C_FIELD(arg1, f32 *, 0x110) = func_002E9B00(entry, M2C_FIELD(arg0, s32 *, 0x44)) * func_00318890(arg0, 2);
                if (M2C_FIELD(arg1, f32 *, 0x110) < 1.0f) {
                    M2C_FIELD(arg1, f32 *, 0x110) = 1.0f;
                }
            } else {
                M2C_FIELD(arg1, f32 *, 0x110) = 1.5f;
                M2C_FIELD(arg1, f32 *, 0x134) = 0.0f;
                M2C_FIELD(PLAYER, s32 *, 0x88) |= 2;
            }
            if (M2C_FIELD(D_00535A80, s32 *, 0xE0) == 0 && same == 0) {
                if (M2C_FIELD(func_0031BB20(func_00318128(M2C_FIELD(arg0, s32 *, 8), selection), M2C_FIELD(arg0, s32 *, 0x44)) * 4 + D_00535A28, s32 *, 0x3E1CC) & 0x7FE) {
                    M2C_FIELD(arg1, f32 *, 0x138) = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0xC);
                    M2C_FIELD(PLAYER, s32 *, 0x88) |= 0x40;
                }
            }
        } else {
            M2C_FIELD(arg1, f32 *, 0x138) = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 8);
            M2C_FIELD(arg1, f32 *, 0x134) = func_0031B9D8(-2, M2C_FIELD(arg0, s32 *, 0x44));
            M2C_FIELD(arg1, f32 *, 0x110) = func_002E9AC8(func_0031B928(-2, M2C_FIELD(arg0, s32 *, 0x44)));
            M2C_FIELD(arg1, f32 *, 0x110) *= func_00318890(arg0, 2);
            func_00318890(arg0, 2);
            if (M2C_FIELD(arg1, f32 *, 0x110) < 1.0f) {
                M2C_FIELD(arg1, f32 *, 0x110) = 1.0f;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, s32 *, 8) * 4 + D_00535A28, s32 *, 0x3E3B0) & 0x7FE) {
                M2C_FIELD(arg1, f32 *, 0x138) = M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0xC);
                M2C_FIELD(PLAYER, s32 *, 0x88) |= 0x40;
            }
        }
        if (M2C_FIELD(arg1, f32 *, 0x138) == M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0xC)) {
            M2C_FIELD(arg1, f32 *, 0x110) *= 1.1f;
        }
        M2C_FIELD(PLAYER, s32 *, 0x54) = -1;
        M2C_FIELD(PLAYER, f32 *, 0x58) = (random_unit() - 0.5f) * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x1C);
        M2C_FIELD(arg1, s32 *, 0xD8) |= 1;
        func_003183D0((s32) D_004D9EC8[M2C_FIELD(arg0, s32 *, 0x44)], 3, 0x1E);
        M2C_FIELD(arg2, s32 *, 0x10) |= 0x20;
        M2C_FIELD(arg1, s32 *, 0xD8) &= ~0x4000;
        M2C_FIELD(PLAYER, s32 *, 0x88) |= 1;
        func_002EA358(arg1);
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        /* fall through */
    case 1:
        func_002EA360(arg0, arg1);
        func_002EA3B0(arg1);
        M2C_FIELD(arg0, s32 *, 0x34) |= 0xC;
        if (M2C_FIELD(arg2, f32 *, 0x24) == M2C_FIELD(arg2, f32 *, 0x2C)) {
            M2C_FIELD(arg0, s32 *, 0x34) &= ~0x2000;
            M2C_FIELD(arg0, s32 *, 0x34) &= 0xBFFFFFFF;
            M2C_FIELD(arg0, s32 *, 0x34) &= ~0xC;
            M2C_FIELD(arg1, s32 *, 0xD8) &= ~5;
            M2C_FIELD(arg1, s32 *, 0xD8) &= 0xFE1FFFFF;
            func_002EA278(arg0, arg3);
        }
        break;
    }
    return 0;
}
