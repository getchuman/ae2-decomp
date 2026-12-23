#include "common.h"
#include "m2c_macros.h"

void func_002FE178(s32 arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x730);
    M2C_FIELD(temp_v0, s32 *, 0x880) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x894) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x898) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x884) = 0;
}
