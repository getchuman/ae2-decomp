#include "common.h"
#include "m2c_macros.h"

void func_00384C98(void *arg0, u32 arg1) {
    s32 value2;
    s16 value1;
    value2 = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(arg1, void **, 0) = (void *) value2;
    value1 = (M2C_FIELD(arg0, s16 *, 0x1C));
    M2C_FIELD(arg1, u32 *, 8) = (s32) (value1);
    M2C_FIELD(arg1, u32 *, 4) = -1;
    M2C_FIELD(arg0, void **, 0x28) = arg1;
}
