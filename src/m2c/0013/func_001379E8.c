#include "common.h"
#include "m2c_macros.h"

void func_00281BA0(s32, f32, f32);

void func_001379E8(s32 arg0, f32 fparg0) {
    void *temp_a0;

    temp_a0 = arg0 + 0x60;
    M2C_FIELD(temp_a0, f32 *, 0x18) = fparg0;
    func_00281BA0(M2C_FIELD(temp_a0, s32 *, 0x10), 0.0f, fparg0);
}
