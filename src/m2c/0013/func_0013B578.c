#include "common.h"
#include "m2c_macros.h"

void *func_0013B578(s32 arg0, f32 fparg0) {
    void *temp_a0;

    temp_a0 = arg0 + 0x820;
    M2C_FIELD(temp_a0, f32 *, 0x68) = fparg0;
    M2C_FIELD(temp_a0, f32 *, 0x48) = fparg0;
    M2C_FIELD(temp_a0, s32 *, 0x74) = 0;
    return;
}
