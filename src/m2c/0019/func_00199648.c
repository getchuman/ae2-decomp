#include "common.h"

s32 func_002C34A0(void);
extern s32 D_0053C0FC[];
typedef struct { s32 f0; u8 p0[0x4]; s32 f8; u8 p1[0x1C]; s32 f28; s32 f2C; s32 f30; s32 f34; f32 f38; u8 p2[0x48]; s32 f84; } T0053C078;
extern T0053C078 D_0053C078;

void func_00199648(s32 arg0, s32 arg1) {
    if (arg1 == 3) {
        D_0053C0FC[0] = 0;
        return;
    }
    if (D_0053C078.f84 != 0) {
        return;
    }
    if (arg0 != 0) {
        if (D_0053C078.f34 < 0) {
            return;
        }
        if (arg0 < 0) {
            D_0053C078.f34 = arg0;
        } else if (D_0053C078.f0 < arg0) {
            D_0053C078.f0 = arg0;
        }
        if (D_0053C078.f34 == 0) {
            D_0053C078.f34 = arg0;
            D_0053C078.f38 = 1.0f;
            D_0053C078.f30 = 0x3E7;
            D_0053C078.f2C = 0x3E7;
            D_0053C078.f28 = 0x3E7;
        }
    } else if (D_0053C078.f34 != 0) {
        if (arg1 == 0 && func_002C34A0() == 5) {
            return;
        }
        D_0053C078.f34 = 0;
        if (arg1 != 0) {
            D_0053C078.f38 = 1.0f;
        }
        if (D_0053C078.f8 == 0) {
            D_0053C078.f0 = 0;
        }
        if (arg1 == 2) {
            D_0053C078.f84 = 1;
        }
    }
}
