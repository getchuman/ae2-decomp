#include "common.h"
#include "m2c_macros.h"

extern void *D_005365EC;

s32 func_002012F8(s32 arg0) {
    void *temp_v0;
    void *temp_v1;

    temp_v1 = D_005365EC;
    temp_v0 = temp_v1;
    D_005365EC = M2C_FIELD(temp_v1, void **, 0x14);
    M2C_FIELD(temp_v1, s32 *, 0x14) = arg0;
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0;
    return (s32) temp_v0;
}
