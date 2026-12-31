#include "handle.h"
#include "m2c_macros.h"

void func_00238310(void *);
s32 window_exists(Handle *);
s32 WinGetLocalMem(s32);

void func_00238BD8(Handle first, Handle second) {
    if (window_exists(&first) == 1) {
        s32 obj = WinGetLocalMem((s32) &first);

        func_00238310(&first);
        M2C_FIELD(obj, Handle *, 0x1B0) = second;
    }
}
