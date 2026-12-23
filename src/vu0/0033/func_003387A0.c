#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_003387A0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg1, f32 *, 0xCC) = low_float(script_arg(arg2));
}
