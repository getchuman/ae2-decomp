#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

s32 func_001E3D70(s32, s32, s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
s32 monkey_task_callback128(s32);

s32 func_00123550(s32 arg0) {
    s32 self = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 result = monkey_task_callback128(arg0);

    if (result == 5 && monkey_task_step(arg0) == 0) {
        result = func_001E3D70(self, work + 0x60, work + 0x50);
        if (result == 4) {
            ScriptStack *script = D_003B2140[0];

            M2C_FIELD(work, s32 *, 0x44) = low_word(script_arg_of(script, 0));
            M2C_FIELD(work, s32 *, 0x48) = low_word(script_arg_of(script, 2));
        }
    }
    return result;
}
