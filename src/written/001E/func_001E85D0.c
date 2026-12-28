#include "script_stack.h"
#include "m2c_macros.h"

void func_001E85D0(s32 object, s32 target)
{
    if (M2C_FIELD(target, s32 *, 0x3C)) {
        s32 a = low_word(script_arg(0));
        s32 b = low_word(script_arg(3));
        s128 c = script_arg(4);
        s128 d = script_arg(5);
        s32 id = (s32)M2C_FIELD(object, s64 *, 0x70);
        script_begin();
        script_push(script_int(a));
        script_push(script_int(id));
        script_push(script_int(23));
        script_push(script_int(b));
        script_push(c);
        script_push(d);
        SCRIPT_RECEIVER(target)(target, 8, (s128)0);
        script_end();
    }
}
