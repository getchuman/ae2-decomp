#include "script_stack.h"
#include "game.h"

extern s128 func_001DA880(void *);
extern s32 object_flags(void *);
extern void object_set_flags(void *, s32);

void script2_message19(void *obj, s32 *state) {
    s128 name = func_001DA880(obj);
    ScriptStack *s = (void*) D_003B20A0.script;
    s32 count = s->top - s->saved[s->depth - 1];
    s32 i;
    for (i = 0; i < count; i++) {
        if (vec_equal(name, script_arg(i))) {
            if (*state == 1) {
                *state = 2;
            }
            object_set_flags(obj, object_flags(obj) | 0x20);
            return;
        }
    }
}
