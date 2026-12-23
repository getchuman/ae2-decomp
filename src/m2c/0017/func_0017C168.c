#include "common.h"
#include "m2c_macros.h"

void func_0017C2E8(s32);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
void func_001DAC60(s32);

s128 func_0017C168(s32 arg0) {
    s32 value1;
    void *temp_a1;
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    temp_a1 = M2C_FIELD(temp_v0, void **, 0x23FC);
    if (M2C_FIELD(temp_a1, s32 *, 0x5A0) != 0) {
        return 0;
    }
    M2C_FIELD(temp_a1, u32 *, 0x5A0) = 1;
    value1 = (s32) temp_v0;
    func_0017C2E8(value1);
    func_001B79C0(0x2594);
    func_001DAC60(arg0);
    return 0;
}
