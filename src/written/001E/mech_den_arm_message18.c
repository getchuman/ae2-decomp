#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"

s128 func_001DA980(s32, s32, s128);

s32 mech_den_arm_message18(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s128 *, 0x20) = script_arg(1);
    func_001DA980(M2C_FIELD(arg1, s32 *, 0), 0x38, 0);
    return 2;
}
