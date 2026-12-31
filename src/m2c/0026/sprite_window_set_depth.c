#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 WinGetLocalMem(s32);

void sprite_window_set_depth(Handle handle, f32 fparg0) {
    f32 var_f20;
    s32 temp_v0;

    var_f20 = fparg0;
    temp_v0 = WinGetLocalMem((s32) &handle);
    if (var_f20 < 1.0f) {
        var_f20 = 1.0f;
    } else if (var_f20 > 65534.0f) {
        var_f20 = 65534.0f;
    }
    M2C_FIELD(temp_v0, f32 *, 0x148) = var_f20;
    var_f20 = 65536.0f - var_f20;
    M2C_FIELD(M2C_FIELD(temp_v0, void **, 0), s32 *, 8) = (s32) var_f20;
}
