#include "common.h"
#include "m2c_macros.h"
#include "game.h"

extern void *D_00535A80;

void func_002F9508(void) {
    if (M2C_MEMBER(D_00535A80, s32 *, 0x74) == 0) {
        M2C_MEMBER(D_00535A80, s32 *, 0x70) = (s32) D_003B20A0.unk0;
        M2C_MEMBER(D_00535A80, s32 *, 0x74) = 2;
    }
}
