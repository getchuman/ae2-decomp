#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "pair64.h"

s32 win_memory_checked(Pair64 *, s32, s32, s32);
void WinChkValid(Pair64 *);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051ABA8[];

s32 WinSetPriority(Handle c, s32 arg1) {
    s32 p;

    p = win_memory_checked(&c, (s32) (void *)D_005355F0, 0x66D, (s32) (void *)D_0051ABA8);
    WinChkValid(&c);
    if (arg1 < 0) {
        return M2C_FIELD(p, s32 *, 0x140);
    }
    {
        s32 old = M2C_FIELD(p, s32 *, 0x140);
        M2C_FIELD(p, s32 *, 0x140) = arg1;
        return old;
    }
}
