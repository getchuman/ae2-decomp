#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBAF0[];

void *func_002701D0(s32 arg0, s32 arg1, void *arg2) {
    s32 value4;
    s32 value3;
    void *base_D_004CBAF0;
    s32 value2;
    s128 value1;
    u32 temp_a0;

    value2 = func_0026F8E0(arg0);
    base_D_004CBAF0 = D_004CBAF0;
    temp_a0 = base_D_004CBAF0 + (0x270 * value2);
    M2C_FIELD(temp_a0, void **, 0x64) = arg2;
    M2C_FIELD(temp_a0, s32 *, 0x60) = arg1;
    if (NULL != arg2) {
        value1 = M2C_FIELD(arg2, s128 *, 0x10);
        M2C_FIELD(temp_a0, s128 *, 0xE0) = (s128) value1;
        M2C_FIELD(temp_a0, s128 *, 0xF0) = (s128) M2C_FIELD(arg2, s128 *, 0x20);
        M2C_FIELD(temp_a0, s128 *, 0x100) = 0;
    } else {
        M2C_FIELD(temp_a0, u32 *, 0x60) = -1;
    }
    value4 = M2C_FIELD(temp_a0, void **, 0x64);
    value3 = value4;
    return value3;
}
