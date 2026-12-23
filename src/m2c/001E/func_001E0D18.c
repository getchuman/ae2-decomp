#include "common.h"
#include "m2c_macros.h"

void func_001E0D18(void *arg0, s32 arg1) {
    s8 value1;
    if (arg1 == 3) {
        if ((M2C_FIELD(arg0, s32 *, 4)) != 4) {
            M2C_FIELD(arg0, s32 *, 4) = arg1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        return;
    }
}
