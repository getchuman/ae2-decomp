#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

void boss_set_place(s32, s128);

void func_00139460(s32 arg0) {
    ScriptStack *script = D_003B2140[0];
    VecUnion m[4];

    m[0].v = script_arg_of(script, 2);
    m[1].v = script_arg_of(script, 3);
    m[2].v = script_arg_of(script, 4);
    m[3].v = script_arg_of(script, 5);
    boss_set_place(arg0, m[3].v);
}
