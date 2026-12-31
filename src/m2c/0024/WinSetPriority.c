#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "pair64.h"
#include "version.h"

s32 win_memory_checked(Pair64 *, s32, s32, s32);
void WinChkValid(Pair64 *);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051ABA8[];

s32 WinSetPriority(Handle c, s32 arg1) {
    s32 p;

    p = win_memory_checked(&c, (s32) (void *)D_005355F0, BY_VERSION(0x66D, 0x61C), (s32) (void *)D_0051ABA8);
    WinChkValid(&c);
    if (arg1 < 0) {
        return M2C_FIELD(p, s32 *, BY_VERSION(0x140, 0x130));
    }
    {
        s32 old = M2C_FIELD(p, s32 *, BY_VERSION(0x140, 0x130));
        M2C_FIELD(p, s32 *, BY_VERSION(0x140, 0x130)) = arg1;
        return old;
    }
}
