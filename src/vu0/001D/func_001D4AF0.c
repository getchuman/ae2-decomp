#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s128 func_00207D68(s32, s128);
void func_001DA8C0(s32, s32);

void func_001D4AF0(s32 arg0, s32 arg1) {
    s32 body = M2C_FIELD(arg1, s32 *, 0x10);
    ScriptStack *script = D_003B2140[0];
    s32 what = low_word(script_arg_of(script, 0));

    if (body == 0) {
        return;
    }
    if (what == 0) {
        func_001DA8C0(arg0, 0x10);
        M2C_FIELD(arg1, s32 *, 0x70) = 2;
    } else if (what == 1) {
        VecUnion m[4];

    m[0].v = script_arg_of(script, 2);
    m[1].v = script_arg_of(script, 3);
    m[2].v = script_arg_of(script, 4);
    m[3].v = script_arg_of(script, 5);
        func_00207D68(body, mat_apply(m, vec_unit_w()));
    } else if (what < 0) {
        M2C_FIELD(arg1, s32 *, 0x70) = 3;
    }
}
