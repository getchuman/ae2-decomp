#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_callback128(s32);

s32 monkey_base_shell_callback128(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(func_001FEE58(arg0), s32 *, 0x34);
    if (temp_v1 & 0x20) {
        return monkey_task_callback128(arg0);
    }
    return !(!(temp_v1 & 0x100)) ? 4 : 5;
}
