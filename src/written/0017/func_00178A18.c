#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
s32 func_001DABD0(s128, s128, s128, s128);

extern ScriptValue D_004F68C0;
extern ScriptValue D_004F68D0;
extern ScriptValue D_004F68E0;

void func_00178A18(s32 arg0) {
    /* Matching device: hold the object in t1 and its argument cursor in t2,
       and form the a3 offset address before loading the actor. */
    register s32 object __asm__("$9") = arg0;
    s32 copy;
    s32 actor;
    s128 position;
    register ScriptValue *offset __asm__("$7") = &D_004F68E0;
    copy = object;
    __asm__("" : "+r"(offset) : "r"(object));
    actor = M2C_FIELD(object, s32 *, 0);
    {
        ScriptStack *s = D_003B20A0.script;
        register s32 top __asm__("$11") = s->top;
        register s32 *depth __asm__("$8") = &s->depth;
        register s32 index __asm__("$5") = *depth;
        s->saved[index++] = top;
        *depth = index;
    }
    { ScriptStack *s = D_003B20A0.script;
        register s32 *cursor __asm__("$10") = &s->top;
        s->stack[(*cursor)++] = script_int((s32) &copy);
    }
    position = func_00138B18(actor, offset->q);
    func_001DABD0(D_004F68C0.q, D_004F68D0.q, position, func_00138468(actor));
    script_end();
}
