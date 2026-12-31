#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s32 window_exists();
s32 win_memory_checked(s32, s32, s32, s32);
extern M2C_UNK D_0051AAA0[];
extern M2C_UNK D_005355F0[];

void WinChkValid(Handle handle) {
    window_exists((s32) &handle);
    win_memory_checked((s32) &handle, (s32) (void *)D_005355F0, BY_VERSION(0x54C, 0x4FB), (s32) (void *)D_0051AAA0);
}
