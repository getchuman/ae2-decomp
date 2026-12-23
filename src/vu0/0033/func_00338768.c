#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_00338768(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg1, s32 *, 0x2BC) = low_word(script_arg(arg2));
}
