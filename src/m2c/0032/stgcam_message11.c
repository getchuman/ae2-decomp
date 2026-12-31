#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void func_0033A368(s32, s32);
s32 stage_object_message11(s32, s32);

s128 stgcam_message11(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v1;
    if (D_003B20A0.pause != 0) {
        return 0;
    }
    func_0033A368(arg0, arg1);
    if (!(stage_object_message11(arg0, arg1) & 2)) {
        goto block_8;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2F4) != 0x13) {
        goto block_8;
    }
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2D0);
    if (temp_v1 == 1) {
        goto block_7;
    }
    if (temp_v1 >= 2) {
        goto block_8;
    }
    if (temp_v1 != 0) {
        goto block_8;
    }
    M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
block_7:
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
    M2C_FIELD(arg1, s32 *, 0x2E4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2E4) | 1);
block_8:
    return 0;
}
