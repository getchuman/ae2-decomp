#include "script_stack.h"
#include "game.h"

s32 object_flags(s32);
void object_set_flags(s32, s32);

void minion_message19(s32 arg0, s128 *arg1) {
    ScriptStack *script = (void*) D_003B20A0.script;
    s32 count = script->top - script->saved[script->depth - 1];
    s32 i;

    for (i = 0; i < count; i++) {
        if (vec_equal(arg1[1], script_arg(i))) {
            object_set_flags(arg0, object_flags(arg0) | 0x20);
            return;
        }
    }
}
