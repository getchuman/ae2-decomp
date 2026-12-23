#include "common.h"
#include "m2c_macros.h"

extern void *D_005365F4;

s32 func_00201318(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;
    void *temp_v1;

    temp_v1 = D_005365F4;
    temp_v0 = temp_v1;
    D_005365F4 = M2C_FIELD(temp_v1, void **, 0xC);
    M2C_FIELD(temp_v1, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_v1, s32 *, 0) = arg1;
    M2C_FIELD(temp_v1, s32 *, 4) = arg2;
    return (s32) temp_v0;
}
