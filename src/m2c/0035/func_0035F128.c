#include "common.h"
#include "m2c_macros.h"

void func_002C3A20(s32);

void func_0035F128(s32 arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = arg0 + 0x7260;
    if (arg1 != 0) {
        func_002C3A20(1);
        M2C_FIELD(temp_s0, s32 *, 0xB8) = 1;
        return;
    }
    func_002C3A20(0);
    M2C_FIELD(temp_s0, s32 *, 0xB8) = 0;
}
