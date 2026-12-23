#include "common.h"
#include "vu0.h"

typedef struct { s32 f0; u8 p0[0x4]; s32 f8; s32 fC; s32 f10; s32 f14; f32 f18; u8 p1[0x8]; f32 f24; u8 p2[0xC]; s32 f34; } T0053C078;
extern T0053C078 D_0053C078;
extern f32 D_0053C094[];
extern f32 D_0053C098[];

void func_00199098(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a3;

    if (arg0 == 1) {
        if ((u32) (D_0053C078.f8 - 2) < 2U) {
            D_0053C078.f8 = 3;
        } else if (D_0053C078.f8 != 4) {
            D_0053C078.f8 = 4;
            D_0053C078.f18 = (f32) (random_unit() * 0.2f);
            D_0053C094[0] = random_unit() * 0.2f;
            D_0053C098[0] = random_unit() * 0.2f;
            D_0053C078.f24 = (f32) (random_unit() * 0.2f);
        }
        temp_a3 = (arg1 >= 0) ? arg1 : 0x78;
        D_0053C078.fC = 0;
        D_0053C078.f10 = temp_a3;
        D_0053C078.f14 = (s32) (D_0053C078.f14 + arg2);
        if ((arg1 >= 0) && (D_0053C078.f0 < temp_a3)) {
            D_0053C078.f0 = temp_a3;
        }
    } else if (D_0053C078.f14 == 0) {
        D_0053C078.f8 = 0;
        if (D_0053C078.f34 == 0) {
            D_0053C078.f0 = 0;
        }
    }
}
