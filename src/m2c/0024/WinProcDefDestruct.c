#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "pair64.h"
#include "version.h"

s32 win_memory_checked(Pair64 *, s32, s32, s32);
s32 window_is_none(s128);
void func_0024A048(Handle);
void window_clear(s32);
void func_0024A7F0(Handle);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051A9D8[];

void WinProcDefDestruct(Handle c) {
    s32 p;

    p = win_memory_checked(&c, (s32) (void *)D_005355F0, BY_VERSION(0x37A, 0x347), (s32) (void *)D_0051A9D8);
    if (window_is_none(M2C_FIELD(p, s128 *, 0x50)) == 0) {
        func_0024A048(*(Handle *) (p + 0x50));
        window_clear(p + 0x50);
    }
    window_is_none(*(s128 *) &c);
    func_0024A7F0(c);
}
