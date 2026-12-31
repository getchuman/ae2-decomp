#include "common.h"
#include "m2c_macros.h"

s32 model_find(s128);

void func_0026DA00(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = model_find(arg1);
}
