#include "common.h"
#include "m2c_macros.h"

s32 player_struggle_set(s32, s32);
s32 player_state(void);
extern s32 D_003E01CC[];

s32 func_0013E1A0(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        if ((M2C_FIELD(arg0, s32 *, 4) + D_003E01CC[0]) < M2C_FIELD(arg0, s32 *, 8)) {
            if (player_state() != 0x28) {
                if (player_state() != 0x2C) {
                    goto block_4;
                }
            } else {
                goto block_5;
            }
        } else {
block_4:
block_5:
            player_struggle_set(0, 0);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    }
    return M2C_FIELD(arg0, s32 *, 0);
}
