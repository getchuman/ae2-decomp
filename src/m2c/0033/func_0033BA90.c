#include "common.h"
#include "m2c_macros.h"

s32 func_001DA8C8(s32);
void func_0033C3B8(s32, s32);

s32 func_0033BA90(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v1;

    temp_s1 = 0;
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x2C4);
    temp_v0 = temp_v1 & ~1;
    M2C_FIELD(arg1, s32 *, 0x2C4) = temp_v0;
    if (temp_v1 & 0x800) {
        M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (temp_v0 | 1);
        temp_s1 = 1;
    }
    var_v1 = M2C_FIELD(arg1, s32 *, 0x2C4);
    temp_a1 = var_v1 | 1;
    if (var_v1 & 0x1000) {
        M2C_FIELD(arg1, s32 *, 0x2C4) = temp_a1;
        var_v1 = temp_a1;
        temp_s1 |= 2;
    }
    if (var_v1 & 0x2000) {
        temp_s1 |= 4;
        M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (var_v1 | 1);
    }
    temp_s1 = (func_001DA8C8(arg0) & 0x02000000) ? (temp_s1 | 8) : temp_s1;
    temp_a1_2 = M2C_FIELD(arg1, s32 *, 0x2BC);
    temp_s1 = (temp_a1_2 & 0x10000000) ? (temp_s1 | 0x10) : temp_s1;
    if (!(temp_s1 & 0x16) && (temp_a1_2 & 0x4000)) {
        func_0033C3B8(arg0, arg1);
    }
    return temp_s1;
}
