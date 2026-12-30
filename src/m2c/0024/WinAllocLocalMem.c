#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"

s32 func_00249FA0(s32, s32, s32, s32);
Handle WinAllocLocalMem(Handle, s32);
extern s32 D_0051A9A0[];
extern s32 D_005355F0[];
extern s32 D_00535618[];
Handle func_00249DA0(s32, s32);
void func_0024A170(s128);

Handle WinAllocLocalMem(Handle a, s32 size) {
    s32 n = func_00249FA0((s32) &a, (s32) D_005355F0, 0x332, (s32) D_0051A9A0);
    func_0024A170(M2C_FIELD(n, s128 *, 0x50));
    M2C_FIELD(n, Handle *, 0x50) = func_00249DA0(size, (s32) D_00535618);
    return M2C_FIELD(n, Handle *, 0x50);
}
