#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s32 func_001DA650(s128);
s32 func_001DA978(s32);
s32 func_0033B780(s32);

void func_00337DC0(s32 arg0, s128 arg1, s32 arg2, s32 arg3, s128 arg4, s128 arg5) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = func_0033B780(func_001DA650(arg1));
    if (temp_v0 != 0) {
        temp_s1 = func_001DA978(temp_v0);
        temp_v1 = func_001DA978(arg0);
        if (M2C_FIELD(temp_s1, s32 *, 0x3C) != 0) {
            script_begin();
            script_push(script_int(arg2));
            script_push(script_int(temp_v1));
            script_push(script_int(arg3));
            script_push(arg4);
            script_push(arg5);
            SCRIPT_RECEIVER(temp_s1)(temp_s1, 0xB, (s128) 0);
            script_end();
        }
    }
}
