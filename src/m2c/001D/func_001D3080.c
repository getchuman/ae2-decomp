#include "common.h"
#include "m2c_macros.h"

void func_001CE958(s32);
void func_001D2EF0(void);
extern s32 D_005364F0;
extern s32 D_005364F4;

u32 func_001D3080(void) {
    s32 temp_s0;
    void *temp_s0_2;

    temp_s0 = (D_005364F4 ^ 1) * 0x1B020;
    func_001CE958(*(s64 *)(temp_s0 + D_005364F0));
    func_001D2EF0();
    temp_s0_2 = temp_s0 + D_005364F0;
    M2C_FIELD(temp_s0_2, s32 *, 0x3008) = 0;
    M2C_FIELD(temp_s0_2, s32 *, 0x1B010) = 0;
}
