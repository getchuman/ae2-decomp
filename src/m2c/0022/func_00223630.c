#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void *pad_data(s32);

s32 func_00223630(s32 arg0) {
    return (u32) ((s32) D_003B20A0.frame - M2C_FIELD(pad_data(arg0), s32 *, 0xF4)) < 0x16U;
}
