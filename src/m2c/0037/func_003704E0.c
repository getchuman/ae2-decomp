#include "common.h"
#include "m2c_macros.h"

void func_003704E0(void *arg0, s64 arg1) {
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_v1, s64 *, 0xF0) = arg1;
    M2C_FIELD(temp_v1, s32 *, 0xF8) = 1;
}
