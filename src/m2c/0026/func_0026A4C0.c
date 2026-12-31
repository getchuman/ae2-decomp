#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s32 WinGetLocalMem(s32);

void func_0026A4C0(Handle handle, u16 arg1, u16 arg2, u16 arg3, u16 arg4) {
    void *temp_v0;

    temp_v0 = WinGetLocalMem((s32) &handle);
    M2C_FIELD(temp_v0, s16 *, BY_VERSION(0x16C, 0x17A)) = (s16) (arg1 & 0xFFFF);
    M2C_FIELD(temp_v0, s16 *, BY_VERSION(0x16E, 0x17C)) = (s16) (arg2 & 0xFFFF);
    M2C_FIELD(temp_v0, s16 *, BY_VERSION(0x170, 0x17E)) = (s16) (arg3 & 0xFFFF);
    M2C_FIELD(temp_v0, s16 *, BY_VERSION(0x172, 0x180)) = (s16) (arg4 & 0xFFFF);
}
