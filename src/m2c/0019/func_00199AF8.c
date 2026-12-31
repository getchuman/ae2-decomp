#include "common.h"
#include "m2c_macros.h"
#include "globals/D_0053C078.h"
#include "game.h"
#include "version.h"

void func_001A4128(s32, s32);

void func_00199AF8(s32 arg0) {
    u8 sp[0x110];
    if (D_003B20A0.stage == 1) {
        goto block_11;
    }
    if (D_003B20A0.stage == 0x1E) {
        goto block_11;
    }
    if (arg0 != 0) {
        goto block_4;
    }
    goto block_9;
block_4:
    func_001A4128((s32) sp, D_003B20A0.stage);
    if (M2C_FIELD(sp, s32 *, 0x104) == 0) {
        goto block_11;
    }
    D_0053C078.count = M2C_FIELD(sp, s32 *, 0x104);
    D_0053C078.unk48 = 1;
    D_0053C078.icon = M2C_FIELD(sp, s32 *, 0x108);
    D_0053C078.slide = 1.0f;
    if (D_0053C078.unk4 >= FRAMES(0x123)) {
        goto block_11;
    }
    D_0053C078.unk4 = FRAMES(0x123);
    return;
block_9:
    D_0053C078.unk48 = 0;
    if (D_0053C078.unk3C != 0) {
        goto block_11;
    }
    D_0053C078.unk4 = 0;
block_11:
    return;
}
