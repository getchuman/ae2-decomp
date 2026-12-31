#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "version.h"

s32 window_exists();
s32 win_memory_checked(s32, s32, s32, s32);
void func_0024A038(s32);
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_00535628[];

s32 WinKill(Handle handle) {
    void *temp_v0;

    if (window_exists((s32) &handle) == 0) {
        func_0024A038((s32) &handle);
        return 1;
    }
    temp_v0 = win_memory_checked((s32) &handle, (s32) (void *)D_005355F0, BY_VERSION(0x783, 0x733), (s32) (void *)D_00535628);
    if (M2C_FIELD(temp_v0, TYPE_BY_VERSION(u8, u16) *, BY_VERSION(0x13C, 0x12C)) != 1) {
        M2C_FIELD(temp_v0, TYPE_BY_VERSION(u8, u16) *, BY_VERSION(0x13C, 0x12C)) = 1U;
    }
    return 0;
}
