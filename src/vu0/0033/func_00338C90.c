#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001DA978(s32);

void func_00338C90(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(func_001DA978(arg0), f32 *, 0x44) = (f32) low_word(script_arg(arg2));
}
