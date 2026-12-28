#include "vu0.h"
#include "script_stack.h"

s32 func_0028EE38(s32);

void func_0017EB70(s128 arg0) {
    s32 who = func_0028EE38(6);

    if (who != 0) {
        VecUnion m[4], at;
        register s32 msg __asm__("$5");

        at.v = arg0;
        mat_translation(m, &at.v);
        /* Matching device: finish the matrix stores before reusing a1 for the message. */
        __asm__ volatile("" : : : "memory");
        msg = 0xD;
        __asm__ volatile("" : "+r"(msg));
        {
            /* Expand script_begin to keep the stack top in a3. */
            ScriptStack *s = D_003B20A0.script;
            register s32 top __asm__("$7") = s->top;
            s->saved[s->depth++] = top;
        }
        script_push(m[0].v);
        script_push(m[1].v);
        script_push(m[2].v);
        script_push(m[3].v);
        script_push(script_int(0));
        SCRIPT_RECEIVER(who)(who, msg, (s128) 0);
        script_end();
    }
}
