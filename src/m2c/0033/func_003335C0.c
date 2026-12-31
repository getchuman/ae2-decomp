#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
extern M2C_UNK D_003E01C8[];

s32 func_003335C0(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 var_v0;
    temp_s0 = *(s32 *)((void *)D_003E01C8 + (arg0 * 0x90)) & arg1;
    var_v0 = 0;
    if (temp_s0 == 0) {
        return var_v0;
    }
    if (arg1 & 0x6008) {
        goto block_4;
    }
    if (arg1 & 8) {
        goto block_4;
    }
    if (!(arg1 & 1)) {
        goto block_6;
    }
block_4:
    sound_play(2);
    goto block_12;
block_6:
    if (arg1 & 0x9000) {
        goto block_8;
    }
    goto block_10;
block_8:
    sound_play(5);
    goto block_12;
block_10:
    if (!(arg1 & 0xF00)) {
        goto block_12;
    }
    sound_play(0x16);
block_12:
    var_v0 = temp_s0;
block_13:
    return var_v0;
}
