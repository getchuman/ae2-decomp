#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);
void func_0026AA20(s32, s128);

void func_0026A560(Handle handle, s128 arg1) {
    M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, 0xA0) = arg1;
    func_0026AA20((s32) &handle, arg1);
}
