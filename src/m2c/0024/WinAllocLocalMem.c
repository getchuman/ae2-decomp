#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
Handle WinAllocLocalMem(Handle, s32);
extern s32 D_0051A9A0[];
extern s32 D_005355F0[];
extern s32 D_00535618[];
Handle func_00249DA0(s32, s32);
void window_is_none(s128);

Handle WinAllocLocalMem(Handle a, s32 size) {
    s32 n = win_memory_checked((s32) &a, (s32) D_005355F0, BY_VERSION(0x332, 0x2FF), (s32) D_0051A9A0);
    window_is_none(M2C_FIELD(n, s128 *, 0x50));
    M2C_FIELD(n, Handle *, 0x50) = func_00249DA0(size, (s32) D_00535618);
    return M2C_FIELD(n, Handle *, 0x50);
}
