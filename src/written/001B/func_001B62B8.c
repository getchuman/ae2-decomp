#include "script_stack.h"

extern s128 func_001DA880(void *);
extern s32 func_001DA8B8(void *);
extern void func_001DA8C0(void *, s32);

void func_001B62B8(void *obj, s32 *state) {
    s128 name = func_001DA880(obj);
    ScriptStack *s = D_003B20A0.script;
    s32 count = s->top - s->saved[s->depth - 1];
    s32 i;
    for (i = 0; i < count; i++) {
        if (vec_equal(name, script_arg(i))) {
            if (*state == 1) {
                *state = 2;
            }
            func_001DA8C0(obj, func_001DA8B8(obj) | 0x20);
            return;
        }
    }
}
