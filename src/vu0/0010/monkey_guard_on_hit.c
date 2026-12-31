#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

s32 monkey_model(s32) __attribute__((pure));
s32 monkey_marks(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_hit(s32);
s128 body_direction(s32);
void *func_002087A8(s32);

s32 monkey_guard_on_hit(s32 arg0) {
    s32 task = monkey_task_owner(arg0);
    s32 state = func_001FEE58(arg0);
    s32 model = monkey_marks(task);
    s32 actor = monkey_model(task);
    ScriptStack *script = D_003B2140[0];
    s32 kind = low_word(script_arg_of(script, 2));

    s32 ok = M2C_FIELD(state, s32 *, 0x20) & 1;

    ok = ok && kind != 8;
    ok = ok && kind != 0xB;
    if (ok) {
        s128 dir = script_arg_of(script, 5);

        if (vec_is_zero(dir)) {
            s128 from = script_arg_of(script, 4);

            dir = vec_sub(from, mat_apply(func_002087A8(M2C_FIELD(model, s32 *, 4)), vec_unit_w()));
        }
        if (vec_x(vec_dot(vec_normalize_xz(dir), body_direction(actor))) < 0.0f) {
            M2C_FIELD(state, s32 *, 0x20) |= 4;
            return 6;
        }
    }
    return monkey_task_hit(arg0);
}
