#include "common.h"
#include "m2c_macros.h"

extern void *D_0053661C;

s32 func_00207828(void) {
    void *temp_v0;
    void *temp_v1;

    temp_v1 = D_0053661C;
    temp_v0 = temp_v1;
    D_0053661C = M2C_FIELD(temp_v1, void **, 0x32C);
    M2C_FIELD(temp_v1, s32 *, 0x20) = 0;
    return (s32) temp_v0;
}
