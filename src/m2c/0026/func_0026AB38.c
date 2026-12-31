#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s16 WinGetLocalMem(s32);

void func_0026AB38(Handle handle, TYPE_BY_VERSION(u8, s32) arg1) {
    s32 value1;
    value1 = &handle;
    M2C_FIELD(WinGetLocalMem(value1), TYPE_BY_VERSION(s8, s16) *, BY_VERSION(0x159, 0x182)) = BY_VERSION((s8) (arg1 & 0xFF), arg1);
}
