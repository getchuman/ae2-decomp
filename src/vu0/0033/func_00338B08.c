#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_00338B08(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg1, s32 *, 0xB4) = 0;
    M2C_FIELD(arg1, f32 *, 0xB8) = low_float(script_arg(arg2));
}
