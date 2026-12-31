#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s128 magnet_message16(s32 arg0, s32 arg1, s128 arg2) {
    M2C_FIELD(arg1, s128 *, 0x470) = script_arg(0);
    return 0;
}
