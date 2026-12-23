#include "common.h"
#include "m2c_macros.h"

void func_00335BF0(s32 arg0, s128 arg1) {
    s32 temp_a2;

    temp_a2 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = temp_a2;
    *(s128 *)((temp_a2 * 0x10) + M2C_FIELD(arg0, s32 *, 0)) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((s32) (temp_a2 + 1) % (s32) M2C_FIELD(arg0, s32 *, 0xC));
}
