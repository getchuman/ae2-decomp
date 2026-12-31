#include "common.h"
#include "m2c_macros.h"

s32 disc_file_find(s32);
s32 prefetch_add(s32);
s32 sprintf(s32, s32, s32, ...);
extern M2C_UNK D_004F7D28[];

s32 prefetch_file(s32 arg0) {
    u8 sp[0x80];
    s32 temp_v0;
    s32 var_v0;

    sprintf((s32) sp, (s32) (void *)D_004F7D28, arg0);
    temp_v0 = disc_file_find((s32) sp);
    var_v0 = -1;
    if (!(temp_v0 >= 0)) {
        return var_v0;
    }
    var_v0 = prefetch_add(temp_v0);
    return var_v0;
}
