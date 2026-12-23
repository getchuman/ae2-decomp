#include "common.h"
#include "m2c_macros.h"

void func_001DABA8(s32 arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_a0, M2C_UNK (**)(void *), 0x90)(temp_a0);
}
