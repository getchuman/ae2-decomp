#include "common.h"
#include "m2c_macros.h"

s32 func_00376E98(s32, s32);

s32 func_001A85C8(void) {
    u32 var_s1;
    void *var_s0;

    var_s0 = (void *)0x10000000;
    var_s0 = (void *)0x10002000;
    M2C_FIELD((void *)0x10002000, u32 *, 0) = 0x40000000U;
    func_00376E98(0, 0);
    var_s1 = M2C_FIELD((void *)0x10002000, u32 *, 0);
    func_00376E98(0, 0);
    M2C_FIELD((void *)0x10002000, u32 *, 0) = 0x40000008U;
    var_s1 = var_s1 >> 0x18;
    func_00376E98(0, 0);
    return (s32) var_s1;
}
