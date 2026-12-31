#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "pair64.h"
#include "version.h"

s32 win_memory_checked(Pair64 *, s32, s32, s32);
void WinChkValid(Pair64 *);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051AAF0[];

Pair64 WinGetSpBMP(Handle c) {
    s32 p;

    p = win_memory_checked(&c, (s32) (void *)D_005355F0, BY_VERSION(0x57D, 0x52C), (s32) (void *)D_0051AAF0);
    WinChkValid(&c);
    return M2C_FIELD(p, Pair64 *, BY_VERSION(0x150, 0x140));
}
