#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s32 WinGetLocalMem(s32);

void func_0026B490(Handle handle) {
    M2C_FIELD(WinGetLocalMem((s32) &handle), TYPE_BY_VERSION(s8, s16) *, BY_VERSION(0x191, 0x1A2)) = 1;
}
