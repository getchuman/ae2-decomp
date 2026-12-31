#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

void shot_message12(s32 arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x218) != 0) {
        ScriptStack *script = D_003B2140[0];
        VecUnion *m = (VecUnion *) 0x70003210;

        m[0].v = script_arg_of(script, 0);
        m[1].v = script_arg_of(script, 1);
        m[2].v = script_arg_of(script, 2);
        m[3].v = script_arg_of(script, 3);
        mat_copy((void *) (arg0 + 0x220), (void *) 0x70003210);
        M2C_FIELD(arg0, s8 *, 0x21B) = 1;
        M2C_FIELD(arg0, s8 *, 0x219) = 0;
    }
}
