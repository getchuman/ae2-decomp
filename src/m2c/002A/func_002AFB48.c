#include "common.h"
#include "m2c_macros.h"

void func_002C3AC8(s32);

s32 func_002AFB48(s32 arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xB3D) != 0) {
        func_002C3AC8(0);
    }
    return 0;
}
