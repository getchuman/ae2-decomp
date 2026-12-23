#include "common.h"
#include "m2c_macros.h"

extern void *D_005365FC;

s32 func_00201338(s32 arg0, s32 arg1) {
    void *temp_v0;
    void *temp_v1;

    temp_v1 = D_005365FC;
    temp_v0 = temp_v1;
    D_005365FC = M2C_FIELD(temp_v1, void **, 0x30);
    M2C_FIELD(temp_v1, s32 *, 0x30) = arg0;
    M2C_FIELD(temp_v1, s32 *, 0x2C) = arg1;
    M2C_FIELD(temp_v1, s32 *, 0x28) = 0;
    return (s32) temp_v0;
}
