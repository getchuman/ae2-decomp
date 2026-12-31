#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void func_00328EE8(s32, s32);
void func_00329060(s32, s32);
void stage_object_step(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);
extern s32 D_00536710;

s128 stgcam_step(s32 arg0, s32 arg1, s128 arg2) {
    if (D_003B20A0.pause & 0x1C) {
        return 0;
    }
    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    if (!(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x60)) {
        goto block_3;
    }
    func_00329060(arg0, arg1);
    goto block_4;
block_3:
    func_0033BC40(arg0, arg1);
block_4:
    if (M2C_FIELD(arg1, s32 *, 0x3F0) == D_00536710) {
        goto block_6;
    }
    M2C_FIELD(arg1, s32 *, 0x424) = 0;
block_6:
    if (func_0033BA90(arg0, arg1) & 0x16) {
        goto block_8;
    }
    goto block_10;
block_8:
    M2C_FIELD(arg1, s32 *, 0x424) = 0;
    goto block_15;
block_10:
    if (M2C_FIELD(arg1, s32 *, 0xC0) == 0) {
        goto block_13;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2E4) & 1)) {
        return 0;
    }
block_13:
    func_00328EE8(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0x424) != 0) {
        goto block_16;
    }
    M2C_FIELD(arg1, s32 *, 0x424) = 1;
block_15:
block_16:
    return 0;
}
