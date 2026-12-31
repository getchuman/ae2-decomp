#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "pair64.h"
#include "version.h"

s32 win_memory_checked(Pair64 *, s32, s32, s32);
void WinChkValid(Pair64 *);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_0051ABC8[];

void WinSetAlpha(Handle c, f32 arg1) {
    s32 p;

    p = win_memory_checked(&c, (s32) (void *)D_005355F0, BY_VERSION(0x692, 0x641), (s32) (void *)D_0051ABC8);
    WinChkValid(&c);
    M2C_FIELD(p, f32 *, BY_VERSION(0x134, 0x124)) = M2C_FIELD(p, f32 *, BY_VERSION(0x130, 0x120)) = float_clamp(arg1, 0.0f, 1.0f);
}
