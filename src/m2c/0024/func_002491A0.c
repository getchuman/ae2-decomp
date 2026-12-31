#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void query_send_close(s32);
s32 WinGetLocalMem(s32);

s32 func_002491A0(Handle handle) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(WinGetLocalMem((s32) &handle), s32 *, 0x84);
    if (temp_s0 != 0) {
        query_send_close((s32) &handle);
    }
    return temp_s0;
}
