#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void timer_window_set_time(Handle handle, f32 fparg0) {
    f32 var_f20;
    s32 temp_v0;

    var_f20 = fparg0;
    temp_v0 = WinGetLocalMem((s32) &handle);
    if (3599.9998f <= var_f20) {
        var_f20 = 3599.9998f;
    }
    M2C_FIELD(temp_v0, f32 *, 0x238) = var_f20;
}
