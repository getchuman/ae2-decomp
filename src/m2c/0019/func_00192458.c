#include "common.h"
#include "m2c_macros.h"

extern void *D_0053635C;
extern void *D_00536360;

s32 func_00192458(s32 arg0, s128 arg1, f32 fparg0) {
    void *temp_v0;
    void *temp_v1;

    temp_v1 = D_00536360;
    temp_v0 = temp_v1;
    D_00536360 = M2C_MEMBER(temp_v1, void **, 0x1C);
    M2C_MEMBER(temp_v1, s32 *, 0x18) = arg0;
    M2C_MEMBER(temp_v1, s128 *, 0) = arg1;
    M2C_MEMBER(temp_v1, f32 *, 0x10) = fparg0;
    M2C_MEMBER(temp_v1, s32 *, 0x14) = -1;
    M2C_MEMBER(temp_v1, void **, 0x1C) = (void *) D_0053635C;
    D_0053635C = temp_v1;
    return (s32) temp_v0;
}
