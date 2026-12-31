#include "script_stack.h"
#include "game.h"

typedef struct {
    s32 state;
    s128 name;
    void *id;
    s128 params[8];
    s128 list[4];
    s32 count;
    void *ids[8];
    s32 total;
} Task;

extern s32 script_check_event(s128);
extern s128 func_001DA880(void *);
extern void object_set_flags(void *, s32);
extern void *object_find(s128);
extern s32 func_001B5CB8(void *, void **);

s32 script2_create(void *obj, Task *t) {
    s32 i;
    if (script_check_event(func_001DA880(obj))) {
        return 1;
    }
    object_set_flags(obj, 1);
    t->state = 0;
    t->id = object_find(script_arg(0));
    t->name = script_arg(1);
    for (i = 0; i < 4; i++) {
        s128 value = script_arg(i + 2);
        if (vec_is_zero(value)) {
            break;
        }
        t->list[i] = value;
    }
    t->count = i;
    for (i = 0; i < 8; i++) {
        t->params[i] = script_arg_of(D_003B2140[0], i + 6);
    }
    t->total = func_001B5CB8(t->id, t->ids);
    return 0;
}
