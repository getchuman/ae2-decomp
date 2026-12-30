#include "script_stack.h"

typedef struct {
    u8 pad[0x734];
    s32 state, frame;
    f32 a, b;
    s128 name;
    s32 flags;
} Task;

extern Task *func_001DA910(void *, s32);
extern void func_001DAC18(void *);
extern void func_0013E238(Task *, void *, s128, s128, s32);
extern void func_0013E860(Task *, f32);

s128 func_00158E68(void *obj, s128 unused) {
    Task *t = func_001DA910(obj, sizeof(Task));
    ScriptStack *s = D_003B2140[0];
    t->state = 0;
    t->frame = 0;
    t->name = script_arg_of(s, 0);
    t->a = low_float(script_arg_of(s, 1));
    t->b = low_float(script_arg_of(s, 2));
    t->flags = low_word(script_arg_of(s, 3));
    func_001DAC18(obj);
    func_0013E238(t, obj, 0, 0, 0);
    func_0013E860(t, 5.0f);
    return 0;
}
