#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
s32 func_0014E460(s32);
s128 func_001DA888(s32);
s32 func_001DABD0(s128, s128, s128, s128);

extern ScriptValue D_004EF6F0;
extern ScriptValue D_004EF700;

s32 func_0014DCE0(s32 arg0, s32 arg1, s32 arg2) {
    s128 packed;
    s128 upper;
    /* Matching device: keep the zero vector in v1 while pushing arguments. */
    register s128 zero __asm__("$3");
    s128 position;
    s32 actor;
    s32 result;

    position = (s128) 0;
    actor = 0;
    if (arg2 >= 0) {
        actor = func_0014E460(arg2);
        if (actor == 0) {
            return 0;
        }
        position = func_001DA888(actor);
    }
    zero = (s128) 0;
    packed = pextlw(1.0f, pcpyud(zero, zero));
    upper = prot3w(packed);
    script_begin();
    script_push(script_int(arg0));
    script_push(script_int(actor));
    script_push(script_int(arg2));
    script_push(script_int(arg1));
    result = func_001DABD0(D_004EF6F0.q, D_004EF700.q, position, pcpyld(upper, zero));
    script_end();
    return result;
}
