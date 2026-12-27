#include "script_stack.h"

s32 *func_001DA910(void *, s32);
void func_001DCCD8(void *, s32 *);
s32 func_001DCD98(void *, s32 *);
void func_001DCE18(void *, s32 *);
void func_001DCE70(void *, s32 *);
void func_001DCF98(void *, s32 *);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
void func_00209680(s32);

s128 func_001DD060(void *object, s32 command)
{
    s32 result = 0;
    s32 *actor = func_001DA910(object, 16);
    ScriptStack *stack;
    /* Match the register allocation for the two script argument lookups. */
    register ScriptStack *source __asm__("$6");
    s128 zero;
    s128 *first;
    register s128 *second __asm__("$5");
    register s32 index __asm__("$3");

    switch (command) {
    case 1:
        func_001DCCD8(object, actor);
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
        source = D_003B20A0.script;
        index = source->saved[source->depth - 1];
        first = &source->stack[index];
        func_00208480(*actor, *first);
        stack = D_003B20A0.script;
        index = stack->saved[stack->depth - 1] + 1;
        /* Increment the slot index before scaling it by 16. */
        __asm__("" : "+r"(index));
        second = &stack->stack[index];
        func_00208588(*actor, (f32)(s32)low_word(*second));
        break;
    case 57:
        func_001DCF98(object, actor);
        break;
    }
    zero = 0;
    return vec_with_word_x(zero, result);
}
