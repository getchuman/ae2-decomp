#include "common.h"
#include "m2c_macros.h"

s32 func_00281A30();

void func_001E0C80(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_00281A30(2);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
