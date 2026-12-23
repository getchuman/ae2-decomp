#include "common.h"
#include "m2c_macros.h"

s32 func_00138F50(s32);
void func_00281BA0(s32, f32, f32);

void func_00137938(s32 arg0) {
    f32 temp_f12;

    if ((M2C_FIELD(arg0, s32 *, 0x70) != -1) && (func_00138F50(arg0) != 0)) {
        temp_f12 = M2C_FIELD(arg0, f32 *, 0x78);
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
        func_00281BA0(M2C_FIELD(arg0, s32 *, 0x70), temp_f12, temp_f12);
    }
}
