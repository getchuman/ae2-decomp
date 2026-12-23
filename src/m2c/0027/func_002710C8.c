#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBAF0[];

void func_002710C8(s32 arg0, s32 arg1, s128 arg2) {
    s32 value1;
    void *temp_v1;

    value1 = func_0026F8E0(arg0);
    temp_v1 = (void *)D_004CBAF0 + (value1 * 0x270);
    if (arg1 != 0) {
        M2C_FIELD(temp_v1, s128 *, 0x110) = arg2;
        M2C_FIELD(temp_v1, s8 *, 0x20C) = 1;
        return;
    }
    M2C_FIELD(temp_v1, s8 *, 0x20C) = 0;
    M2C_FIELD(temp_v1, s8 *, 0x20D) = 0;
}
