#include "common.h"
#include "m2c_macros.h"

s32 disc_path(s32);
s32 sprintf(s32, s32, ...);
extern M2C_UNK D_00502AC0[];

s32 voice_path(s32 arg0) {
    u8 unused[0x50];
    void *base_D_00502AC0;
    s32 temp_v0;

    temp_v0 = disc_path(arg0);
    base_D_00502AC0 = D_00502AC0;
    sprintf(temp_v0, base_D_00502AC0, arg0);
    return temp_v0;
}
