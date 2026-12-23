#include "common.h"
#include "m2c_macros.h"

void func_002E98E0(s32, s32, s32, s32, s32);

s32 func_002E5930(s32 arg0, s32 arg1, s32 arg2, void *arg3) {

    switch ((M2C_FIELD(arg3, s32 *, 0x34))) {
    case 0:
        M2C_FIELD(arg3, s32 *, 0x44) = 1;
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        break;
    case 1:
        func_002E98E0(-5, arg0, arg1, arg2, (s32) arg3);
        break;
    }
    return 0;
}
