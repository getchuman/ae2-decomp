#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

M2C_UNK func_00249F10();
s32 WinGetLocalMem(s32);
extern f32 D_003B2164[];
extern M2C_UNK D_005C26F0[];

s128 func_0023A6A0(u8 arg0) {
    func_00249F10((void *)D_005C26F0);
    return vec_mul(M2C_FIELD((((arg0 & 0xFF) * 0x10) + WinGetLocalMem((void *)D_005C26F0)), s128 *, 0x50), vec_set(1.0f, D_003B2164[0], 1.0f, 1.0f));
}
