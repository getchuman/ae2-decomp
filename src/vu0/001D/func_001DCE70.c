#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

void body_set_place(s32, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 vec_unit_w_(void) { s128 r = vec_unit_w(); return r; }
void body_set_direction(s32, s128);

void func_001DCE70(s32 arg0, s32 arg1) {
    VecUnion m[4];
    ScriptStack *script = D_003B2140[0];

    m[0].v = script_arg_of(script, 0);
    m[1].v = script_arg_of(script, 1);
    m[2].v = script_arg_of(script, 2);
    m[3].v = script_arg_of(script, 3);
    body_set_place(M2C_FIELD(arg1, s32 *, 0), mat_apply(m, vec_unit_w_()));
    body_set_direction(M2C_FIELD(arg1, s32 *, 0), mat_apply(m, vec_axis_z()));
}
