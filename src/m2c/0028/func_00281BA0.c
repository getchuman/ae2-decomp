#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D6AE0[];

void func_00281BA0(s32 arg0, f32 fparg0, f32 fparg1) {
    void *temp_v0;

    temp_v0 = (void *)D_005D6AE0 + (0x90 * arg0);
    M2C_FIELD(temp_v0, f32 *, 4) = fparg0;
    M2C_FIELD(temp_v0, f32 *, 8) = fparg1;
}
