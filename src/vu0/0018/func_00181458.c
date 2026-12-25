#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s128 func_0013E678(s32);
s32 func_001DA910(s32, s32);
void func_0013E6E8(s32, s128);

s128 func_00181458(s32 arg0) {
    VecUnion m[4];
    s32 thing = func_001DA910(arg0, 0);
    ScriptStack *script = D_003B2140[0];

    m[0].v = script_arg_of(script, 0);
    m[1].v = script_arg_of(script, 1);
    m[2].v = script_arg_of(script, 2);
    m[3].v = script_arg_of(script, 3);
    func_0013E6E8(thing, mat_apply(m, func_0013E678(thing)));
    return 0;
}
