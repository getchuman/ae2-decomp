#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));

s32 monkey_matador_parry_callback128(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    return (M2C_FIELD(temp_v0, s32 *, 0x30) < M2C_FIELD(temp_v0, s32 *, 0x2C)) ? 4 : 5;
}
