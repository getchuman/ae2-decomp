#include "common.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

s32 func_0020ADF8(s32 arg0, s32 unused) {
    WinGetLocalMem(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    return 0;
}
