#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
s32 plamp_new(s32);
void func_00281BA0(s32, f32, f32);
extern M2C_UNK D_00516AA0[];

void func_00222998(s32 arg0) {
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, (s32) (void *)D_00516AA0, BY_VERSION(0x32E, 0x32B));
    if (M2C_FIELD(temp_v0, s32 *, 0x374) == -1) {
        temp_v0_2 = plamp_new(2);
        M2C_FIELD(temp_v0, s32 *, 0x374) = temp_v0_2;
        M2C_FIELD(temp_v0, s32 *, 0x84) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x4C) | 0x100);
        func_00281BA0(temp_v0_2, 0.1f, 1.0f);
    }
}
