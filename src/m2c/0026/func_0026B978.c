#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
s32 WinGetLocalMem(s32);

void func_0026B978(Handle handle, s32 arg1) {
    void *temp_v0;

    func_00249F10((s32) &handle);
    temp_v0 = WinGetLocalMem((s32) &handle);
    M2C_FIELD(temp_v0, s32 *, 0x230) = arg1;
    M2C_FIELD(temp_v0, s8 *, 0x194) = 1;
}
