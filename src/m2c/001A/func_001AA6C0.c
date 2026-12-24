#include "common.h"
#include "m2c_macros.h"

void func_001AA6C0(s32 arg0) {
    s32 n = M2C_FIELD(arg0, s32 *, 0xC);
    if (n > 0) {
        n = M2C_FIELD(arg0, volatile s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = n - 1;
    }
}
