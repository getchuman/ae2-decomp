#include "script_stack.h"

s32 func_001DA8B8(s32);
void func_001DA8C0(s32, s32);

void func_001EA2B0(s32 arg0, s128 *arg1) {
    ScriptStack *script = D_003B20A0.script;
    s32 count = script->top - script->saved[script->depth - 1];
    s32 i;

    for (i = 0; i < count; i++) {
        if (vec_equal(arg1[1], script_arg(i))) {
            func_001DA8C0(arg0, func_001DA8B8(arg0) | 0x20);
            return;
        }
    }
}
