#include "common.h"
#include "m2c_macros.h"

void func_00137CF8(s32, s128, s32, s32);
s32 func_00138F50(s32);

void func_001788B8(s32 arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    if (func_00138F50(temp_s0) == 0) {
        func_00137CF8(temp_s0, M2C_FIELD(arg0, s128 *, 0x1A0), -1, 0xA);
        return;
    }
    func_00137CF8(temp_s0, M2C_FIELD(arg0, s128 *, 0x1B0), -1, 0xA);
}
