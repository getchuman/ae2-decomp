#include "script_stack.h"
#include "game.h"

s32 *object_work(void *, s32);
void manta_create(void *, s32 *);
s32 func_001DCD98(void *, s32 *);
void func_001DCE18(void *, s32 *);
void func_001DCE70(void *, s32 *);
void func_001DCF98(void *, s32 *);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
void func_00209680(s32);

s128 manta_proc(void *object, s32 command)
{
    s32 result = 0;
    s32 *actor = object_work(object, 16);
    ScriptStack *stack;
    register ScriptStack *source;
    s128 zero;
    s128 *first;
    s128 *second;
    s32 index;
    s32 slot;

    switch (command) {
    case 1:
        manta_create(object, actor);
        break;
    case 2:
        func_00209680(*actor);
        break;
    case 5:
        result = func_001DCD98(object, actor);
        break;
    case 4:
        func_001DCE18(object, actor);
        break;
    case 55:
        func_001DCE70(object, actor);
        break;
    case 56:
        source = (void*) D_003B20A0.script;
        slot = source->saved[source->depth - 1];
        first = &source->stack[slot];
        body_set_motion(*actor, *first);
        stack = (void*) D_003B20A0.script;
        index = stack->saved[stack->depth - 1] + 1;
        second = &stack->stack[index];
        body_set_motion_time(*actor, (f32)(s32)low_word(*second));
        break;
    case 57:
        func_001DCF98(object, actor);
        break;
    }
    zero = 0;
    return vec_with_word_x(zero, result);
}
