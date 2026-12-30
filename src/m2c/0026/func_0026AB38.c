#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s16 WinGetLocalMem(s32);

void func_0026AB38(Handle handle, u8 arg1) {
    s32 value1;
    value1 = &handle;
    M2C_FIELD(WinGetLocalMem(value1), s8 *, 0x159) = (s8) (arg1 & 0xFF);
}
