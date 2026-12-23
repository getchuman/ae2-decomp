#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_00338640(s32 arg0, s32 arg1, s32 arg2) {
    s128 v = script_arg(arg2);

    M2C_FIELD(arg1, s128 *, 0x270) = v;
    if (vec_is_nonzero(v)) {
        M2C_FIELD(arg1, s32 *, 0x2C4) |= 0x2000;
    }
}
