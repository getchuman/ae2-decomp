#include "common.h"
#include "m2c_macros.h"

s64 func_00387080(s32 arg0, s32 arg1) {
    u8 value1;
    s32 var_a1;
    s32 var_a4;
    u32 temp_a3;
    u64 var_a2;
    u8 temp_a0;

    var_a1 = arg1;
    temp_a3 = 1 | ((u32) var_a1 >> 5);
    var_a4 = arg0;
    var_a2 = (u64) ((s64) var_a1 << 0x20) >> 0x20;
    if ((u32) var_a1 >= temp_a3) {
        do {
            var_a2 ^= (var_a2 << 5) + (var_a2 >> 2) + ((M2C_FIELD(var_a4, u8 *, 0)));
            var_a1 -= temp_a3;
            var_a4 += 1;
        } while ((u32) var_a1 >= temp_a3);
    }
    return var_a2;
}
