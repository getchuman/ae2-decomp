#include "common.h"
#include "m2c_macros.h"

void func_001A4128(s32, s32);
extern s32 D_003B2118[];
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x34]; s32 f3C; u8 p2[0x8]; s32 f48; s32 f4C; s32 f50; u8 p3[0x4]; f32 f58; } T0053C078;
extern T0053C078 D_0053C078;

void func_00199AF8(s32 arg0) {
    u8 sp[0x110];
    if (D_003B2118[0] == 1) {
        goto block_11;
    }
    if (D_003B2118[0] == 0x1E) {
        goto block_11;
    }
    if (arg0 != 0) {
        goto block_4;
    }
    goto block_9;
block_4:
    func_001A4128((s32) sp, D_003B2118[0]);
    if (M2C_FIELD(sp, s32 *, 0x104) == 0) {
        goto block_11;
    }
    D_0053C078.f50 = M2C_FIELD(sp, s32 *, 0x104);
    D_0053C078.f48 = 1;
    D_0053C078.f4C = M2C_FIELD(sp, s32 *, 0x108);
    D_0053C078.f58 = 1.0f;
    if (D_0053C078.f4 >= 0x123) {
        goto block_11;
    }
    D_0053C078.f4 = 0x123;
    return;
block_9:
    D_0053C078.f48 = 0;
    if (D_0053C078.f3C != 0) {
        goto block_11;
    }
    D_0053C078.f4 = 0;
block_11:
    return;
}
