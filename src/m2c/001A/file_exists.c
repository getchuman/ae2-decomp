#include "common.h"

s32 disc_path(s32);
s32 sceOpen(s32, s32, ...);
s32 sceClose(s32);

s32 file_exists(s32 arg0) {
    s32 temp_v0;
    u32 var_s0;

    temp_v0 = sceOpen(disc_path(arg0), 1);
    var_s0 = (u32) ~temp_v0 >> 0x1F;
    if (temp_v0 >= 0) {
        sceClose(temp_v0);
    }
    return (s32) var_s0;
}
