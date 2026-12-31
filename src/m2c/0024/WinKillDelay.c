#include "common.h"
#include "m2c_macros.h"
#include "pair64.h"

s32 window_exists();
s32 win_memory_checked(s32, s32, s32, s32);
extern M2C_UNK D_0051AC30[];
extern M2C_UNK D_005355F0[];

void WinKillDelay(void *arg0, s32 arg1) {
    s32 value1;
    u8 sp[0x10];
    if ((*(Pair64 *)sp = *(Pair64 *)((u8 *)arg0 + 0), window_exists((s32) sp)) != 0) {
        value1 = (s32) sp;
        M2C_FIELD(win_memory_checked(value1, (s32) (void *)D_005355F0, 0x796, (s32) (void *)D_0051AC30), s16 *, 0x170) = (s16) arg1;
    }
}
