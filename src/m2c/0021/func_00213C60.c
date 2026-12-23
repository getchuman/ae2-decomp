#include "common.h"
#include "m2c_macros.h"

void func_001C9D38(s32, s32, s128);
s128 func_0020F0F8(s32, s32);
void func_0026B328(s32);
extern s32 D_00535248;
extern s16 D_005353B0;

void func_00213C60(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
    switch (arg1) {
    case 0x2722:
        D_005353B0 = 0xA;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x274) = 0;
        M2C_FIELD(arg0, s32 *, 0x270) = 0;
        func_0026B328(arg0 + 0x1E0);
        func_0026B328(arg0 + 0x200);
        M2C_FIELD(arg0, s32 *, 0x1D0) = 1;
        M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
        D_00535248 = 0;
        break;
    case 0x2728:
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
        break;
    case 0x2729:
        M2C_FIELD(arg0, s32 *, 0xE4) = 0;
        break;
    case 0x2727:
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
        break;
    case 0x272B:
    case 0x272C:
    case 0x272D:
    case 0x272E:
    case 0x272F:
        D_005353B0 = 0xA;
        break;
    case 0x2731:
        D_005353B0 = 0xA;
        M2C_FIELD(arg0, s16 *, 0x210) = 0;
        break;
    }
    if (arg1 != 0x272C) {
        if (arg1 >= 0x272C) {
            if (arg1 < 0x2730) {
                if (arg1 >= 0x272E) {
                    goto block_14;
                }
            }
        }
    } else {
block_14:
        func_001C9D38(8, 0x50, 0);
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_0020F0F8(arg0, 0x64);
}
