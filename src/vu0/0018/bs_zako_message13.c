#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

s128 bs_place(s32);
s32 object_work(s32, s32);
void bs_set_place(s32, s128);

s128 bs_zako_message13(s32 arg0) {
    VecUnion m[4];
    s32 thing = object_work(arg0, 0);
    ScriptStack *script = D_003B2140[0];

    m[0].v = script_arg_of(script, 0);
    m[1].v = script_arg_of(script, 1);
    m[2].v = script_arg_of(script, 2);
    m[3].v = script_arg_of(script, 3);
    bs_set_place(thing, mat_apply(m, bs_place(thing)));
    return 0;
}
