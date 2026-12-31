#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

M2C_UNK window_exists();
s32 WinGetLocalMem(s32);
extern M2C_UNK D_005C26F0[];

s128 func_0023A6A0(u8 arg0) {
    window_exists((void *)D_005C26F0);
    return vec_mul(M2C_FIELD((((arg0 & 0xFF) * 0x10) + WinGetLocalMem((void *)D_005C26F0)), s128 *, 0x50), vec_set(1.0f, D_003B20A0.width_ratio, 1.0f, 1.0f));
}
