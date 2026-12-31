#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

void query_send_close(s32);
s32 WinGetLocalMem(s32);
extern s128 D_0051A630[];

s128 func_002491F0(Handle handle) {
    s128 temp_s0;
    s32 temp_a2;
    void *temp_v0;

    temp_v0 = WinGetLocalMem((s32) &handle);
    temp_a2 = M2C_FIELD(temp_v0, s32 *, 0x84);
    if (temp_a2 != 0) {
        temp_s0 = M2C_FIELD(((temp_a2 * 0x10) + temp_v0), s128 *, 0x120);
        query_send_close((s32) &handle);
        return temp_s0;
    }
    return D_0051A630[0];
}
