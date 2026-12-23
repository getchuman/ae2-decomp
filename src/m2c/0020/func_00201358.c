#include "common.h"
#include "m2c_macros.h"

extern void *D_00536604;

s32 func_00201358(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v0;
    void *temp_v1;

    temp_v1 = D_00536604;
    temp_v0 = temp_v1;
    D_00536604 = M2C_FIELD(temp_v1, void **, 0x10);
    M2C_FIELD(temp_v1, s32 *, 0x10) = arg0;
    M2C_FIELD(temp_v1, s32 *, 0) = (s32) (arg1 != 0);
    M2C_FIELD(temp_v1, s32 *, 4) = arg1;
    M2C_FIELD(temp_v1, s32 *, 8) = arg2;
    M2C_FIELD(temp_v1, s32 *, 0xC) = arg3;
    return (s32) temp_v0;
}
