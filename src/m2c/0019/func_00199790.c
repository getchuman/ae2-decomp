#include "common.h"

typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x34]; s32 f3C; u8 p2[0x4]; f32 f44; s32 f48; } T0053C078;
extern T0053C078 D_0053C078;

void func_00199790(s32 arg0) {
    if (arg0 == 0) {
        D_0053C078.f3C = 0;
        if (D_0053C078.f48 == 0) {
            D_0053C078.f4 = 0;
        }
    } else {
        D_0053C078.f3C = 1;
        D_0053C078.f44 = 1.0f;
        if (D_0053C078.f4 < 0x123) {
            D_0053C078.f4 = 0x123;
        }
    }
}
