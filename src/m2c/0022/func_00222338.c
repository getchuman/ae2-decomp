#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
s32 motion_find(s128);
extern M2C_UNK D_00516878[];

void func_00222338(s32 arg0, s128 arg1) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, (s32) (void *)D_00516878, BY_VERSION(0x21C, 0x21B));
    M2C_FIELD(temp_v0, s128 *, 0x2E0) = arg1;
    temp_v0_2 = motion_find(arg1);
    M2C_FIELD(temp_v0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x40) = temp_v0_2;
    M2C_FIELD(temp_v0, s16 *, 0x2F4) = 0;
    temp_v0_3 = motion_find(arg1);
    M2C_FIELD(temp_v0, s32 *, 0x188) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x180) = temp_v0_3;
}
