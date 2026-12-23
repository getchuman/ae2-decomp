#include "common.h"
#include "m2c_macros.h"

s32 func_00383068(s32, s32);
s32 func_00383EA0(s32, s32, s32);
extern M2C_UNK D_0052AAA8[];

void func_003879F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a0;
    s32 var_v1;
    s64 temp_v0_2;
    void *temp_v0;
    if ((u32) arg2 > 0x7FFFFFFDU) {
        func_00383068(arg0, (s32) (void *)D_0052AAA8);
    }
    M2C_FIELD(arg1, s32 *, 0) = func_00383EA0(arg0, 0, arg2 * 0x14);
    for (var_v1 = 0; var_v1 < arg2; var_v1++) {
        temp_v0 = (var_v1 * 0x14) + M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(temp_v0, s32 *, 8) = 1;
        M2C_FIELD(temp_v0, s32 *, 0) = 1;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
    }
    temp_v0_2 = (arg2 - M2C_FIELD(arg1, s32 *, 8)) * 0x14;
    M2C_FIELD(arg1, s32 *, 8) = arg2;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) ((M2C_FIELD(arg1, s32 *, 0) + (arg2 * 0x14)) - 0x14);
    M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) + ((u64) (temp_v0_2 << 0x20) >> 0x20));
}
