#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF128(s32);

s32 func_001193F0(s32 arg0) {
    s32 temp_v1;
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    temp_v1 = M2C_FIELD(temp_v0, s32 *, 0x34);
    if (temp_v1 & 0x20) {
        return func_001FF128(arg0);
    }
    if (temp_v1 & 0x100) {
        M2C_FIELD(temp_v0, s32 *, 0x34) = (s32) (temp_v1 | 4);
        return 4;
    }
    return 6;
}
