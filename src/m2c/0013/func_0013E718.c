#include "common.h"
#include "m2c_macros.h"

f32 func_0017C520(s128);

void func_0013E718(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, f32 *, 0x80) = func_0017C520(arg1);
}
