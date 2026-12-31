#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s32 window_exists();
s32 win_memory_checked(s32, s32, s32, s32);
void WinChkValid(s32);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_00535630[];

void WinDvt(Handle handle, s128 arg1) {
    s32 temp_s0;

    if (window_exists((s32) &handle) == 1) {
        temp_s0 = win_memory_checked((s32) &handle, (s32) (void *)D_005355F0, EUROPE(BY_VERSION(0x817, 0x7B4), 0x816), (s32) (void *)D_00535630);
        WinChkValid((s32) &handle);
        M2C_FIELD(temp_s0, s128 *, 0x20) = arg1;
    }
}
