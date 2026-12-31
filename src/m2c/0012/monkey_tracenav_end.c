#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32);
void func_00200730(s32);

void monkey_tracenav_end(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(func_001FEE58(arg0), s32 *, 0x14);
    if (temp_v1 != 0) {
        func_00200730(temp_v1);
    }
}
