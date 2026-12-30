#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void func_00238310(s32);
u16 func_00249F10();
s32 WinGetLocalMem(s32);

void func_00238958(Handle handle, u16 arg1) {
    u32 temp_s0;

    if (1 != func_00249F10(&handle)) {
        return;
    }
    temp_s0 = WinGetLocalMem(&handle);
    func_00238310(&handle);
    M2C_FIELD(temp_s0, s16 *, 0x86) = (arg1 & 0xFFFF);
}
