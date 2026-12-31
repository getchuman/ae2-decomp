#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

void func_001C99F0(void *, void *);

void vehicle_message13(s32 arg0) {
    VecUnion m[4], n[4];
    ScriptStack *script;

    script = D_003B2140[0];
    m[0].v = script_arg_of(script, 0);
    m[1].v = script_arg_of(script, 1);
    m[2].v = script_arg_of(script, 2);
    m[3].v = script_arg_of(script, 3);
    func_001C99F0(n, m);
    mat_transpose(n, n);
    if (M2C_FIELD(arg0, s8 *, 0x55D) == 0) {
        M2C_FIELD(arg0, s8 *, 0x55D) = 1;
        mat_copy((void *) (arg0 + 0x3E0), m);
        mat_copy((void *) (arg0 + 0x420), n);
    }
}
