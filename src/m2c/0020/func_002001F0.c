#include "common.h"
#include "m2c_macros.h"

void func_001FF590(s32);
void func_001FF998(s32);
extern void *D_005365E0;

s32 func_002001F0(s32 arg0, s32 arg1) {
    s32 temp_a3;
    void *temp_s0;

    temp_s0 = D_005365E0;
    temp_a3 = M2C_FIELD(arg0, s32 *, 0x20);
    D_005365E0 = M2C_FIELD(temp_s0, void **, 0x10);
    M2C_FIELD(temp_s0, s32 *, 4) = arg1;
    M2C_FIELD(temp_s0, s32 *, 0) = temp_a3;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_s0, s32 *, 8) = arg0;
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        func_001FF590((s32) temp_s0);
    } else if ((u32) (temp_a3 - 1) < 2U) {
        func_001FF998((s32) temp_s0);
    }
    return (s32) temp_s0;
}
