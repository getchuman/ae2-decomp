#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);

s32 func_00384470(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) == arg1) {
        func_00384318((s32) arg0);
        return 1;
    }
    return 0;
}
