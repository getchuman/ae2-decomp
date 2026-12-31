#include "common.h"
#include "script_stack.h"

s128 object_position(s32);
s128 object_direction(s32);
s32 func_00209468(s128, s128, s128, s128);

void manta_create(s32 arg0, s32 *arg1) {
    s128 name = script_arg(0);
    s128 at = object_position(arg0);

    arg1[0] = func_00209468(name, at, object_direction(arg0), script_arg(1));
    arg1[1] = 1;
}
