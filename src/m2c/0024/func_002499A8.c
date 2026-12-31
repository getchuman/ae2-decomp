#include "common.h"
#include "version.h"
#include "handle.h"
#include "m2c_macros.h"

s32 window_exists();
s32 WinGetLocalMem(s32);

void func_002499A8(Handle handle, s128 arg1) {
    if (window_exists((s32) &handle) == 1) {
#ifdef VERSION_SCPS_15025
        Handle list;
        s32 memory = WinGetLocalMem((s32) &handle);

        M2C_FIELD(memory, s128 *, 0x4E0) = arg1;
        func_00249260(&list, memory + 0x10);
        mes_read_dvt(&list, M2C_FIELD(memory, s128 *, 0x4E0));
#else
        M2C_FIELD(WinGetLocalMem((s32) &handle), s128 *, 0x4E0) = arg1;
#endif
    }
}
