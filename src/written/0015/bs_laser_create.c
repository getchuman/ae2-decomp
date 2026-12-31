#include "script_stack.h"
#include "game.h"

typedef struct {
    u8 pad[0x734];
    s32 state, frame;
    f32 a, b;
    s128 name;
    s32 flags;
} Task;

extern Task *object_work(void *, s32);
extern void object_delete(void *);
extern void bs_common_create(Task *, void *, s128, s128, s32);
extern void bs_set_size(Task *, f32);

s128 bs_laser_create(void *obj, s128 unused) {
    Task *t = object_work(obj, sizeof(Task));
    ScriptStack *s = D_003B2140[0];
    t->state = 0;
    t->frame = 0;
    t->name = script_arg_of(s, 0);
    t->a = low_float(script_arg_of(s, 1));
    t->b = low_float(script_arg_of(s, 2));
    t->flags = low_word(script_arg_of(s, 3));
    object_delete(obj);
    bs_common_create(t, obj, 0, 0, 0);
    bs_set_size(t, 5.0f);
    return 0;
}
