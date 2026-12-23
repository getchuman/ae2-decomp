#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern s32 D_0053479C;
extern M2C_UNK D_00535150[];

s32 func_001E26B8(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    void *temp_v0;

    temp_v0 = func_001A3868(0xD0, (s32) (void *)D_00535150, D_0053479C);
    M2C_FIELD(temp_v0, s32 *, 0) = arg0;
    M2C_FIELD(temp_v0, s128 *, 0x10) = arg1;
    M2C_FIELD(temp_v0, s128 *, 0x20) = arg2;
    M2C_FIELD(temp_v0, s32 *, 0xC0) = arg3;
    M2C_FIELD(temp_v0, s32 *, 0xB0) = 0;
    return (s32) temp_v0;
}
