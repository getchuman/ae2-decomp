#include "common.h"
#include "mmi.h"
#include "script_stack.h"

/* The names are guesses. */
typedef struct {
    void *actor;
} Object;

s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
s32 func_001DABD0(s128, s128, s128, s128);

extern ScriptValue D_004F68C0;
extern ScriptValue D_004F68D0;
extern ScriptValue D_004F68E0;

/* Starts a script at an offset from the actor; the object itself is its argument. */
void func_00178A18(Object *object) {
    Object *self = object;
    s32 actor = (s32) object->actor;

    script_begin();
    script_push(script_int((s32) &self));
    func_001DABD0(D_004F68C0.q, D_004F68D0.q, func_00138B18(actor, D_004F68E0.q), func_00138468(actor));
    script_end();
}
