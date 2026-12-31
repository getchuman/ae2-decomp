#include "script_stack.h"

typedef struct Actor Actor;

s128 func_001DA980(Actor *, s32, s128);
void object_delete(Actor *);
Actor **func_001FEE58(s32) __attribute__((pure));

extern s128 D_004E6A80;

void monkey_matador_escape_end(s32 arg0) {
    Actor **work = func_001FEE58(arg0);
    Actor *actor = *work;
    s128 value;

    if (actor) {
        value = D_004E6A80;
        script_begin();
        script_push(value);
        script_push(script_int(0));
        func_001DA980(actor, 0x39, 0);
        script_end();
        object_delete(*work);
    }
}
