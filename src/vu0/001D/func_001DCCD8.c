#include "common.h"
#include "script_stack.h"

s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_00209468(s128, s128, s128, s128);

void func_001DCCD8(s32 arg0, s32 *arg1) {
    s128 name = script_arg(0);
    s128 at = func_001DA888(arg0);

    arg1[0] = func_00209468(name, at, func_001DA898(arg0), script_arg(1));
    arg1[1] = 1;
}
