#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

extern void *D_00535A80;
extern void *D_00535C38;

void func_002F9590(void) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    temp_v1 = M2C_MEMBER(D_00535A80, s32 *, 0x74);
    if (temp_v1 != 2) {
        if (temp_v1 < 3) {
            goto block_6;
        }
        if (temp_v1 != 5) {
            goto block_4;
        }
        goto block_9;
    block_4:
    block_6:
        var_a2 = D_003B20A0.unk0 - M2C_MEMBER(D_00535A80, s32 *, 0x6C);
        goto block_10;
    }
block_8:
    var_a2 = M2C_MEMBER(D_00535A80, s32 *, 0x70) - M2C_MEMBER(D_00535A80, s32 *, 0x6C);
    goto block_10;
block_9:
    var_a2 = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x74) = 0;
block_10:
    temp_v0 = M2C_MEMBER(D_00535C38, s32 *, 0x74) - var_a2;
    M2C_MEMBER(D_00535C38, s32 *, 0x14) = (s32) ((s32) (temp_v0 / FRAMES(3600)) % 60);
    M2C_MEMBER(D_00535C38, s32 *, 0x18) = (s32) ((s32) (temp_v0 / FRAMES(60)) % 60);
    return;
}
