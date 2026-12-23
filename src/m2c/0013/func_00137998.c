#include "common.h"
#include "m2c_macros.h"

void func_00281BA0(s32, f32, f32);

void func_00137998(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_v0 != -1) {
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        func_00281BA0(temp_v0, 0.0f, M2C_FIELD(arg0, f32 *, 0x78));
    }
}
