#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32);

s32 monkey_base_shell_start(u32 arg0) {
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    M2C_FIELD(temp_v0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x34) = 0;
    return 1;
}
