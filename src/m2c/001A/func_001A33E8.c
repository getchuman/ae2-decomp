#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_004FA6D8[];

s32 func_001A33E8(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_001A3868(8, (s32) (void *)D_004FA6D8, arg0);
    M2C_FIELD(temp_v0, s32 *, 0) = arg0;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    return (s32) temp_v0;
}
