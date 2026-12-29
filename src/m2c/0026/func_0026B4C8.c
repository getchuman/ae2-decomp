#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void func_0026B4C8(Handle handle, u16 arg1) {
    M2C_FIELD(WinGetLocalMem(&handle), u8 *, 0x192) = (arg1 & 0xFFFF);
    return;
}
