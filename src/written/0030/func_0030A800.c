#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_004D7EB0[][2];
extern s128 D_00523990[], D_005239A0[];

s32 func_0030A800(s32 owner, s128 position, s32 index) {
    s32 result;
    script_begin();
    script_push(D_004D7EB0[index][0].q);
    script_push(D_004D7EB0[index][1].q);
    script_push(script_int(index));
    script_push(script_int(10));
    script_push(script_int(owner));
    result = func_001DABD0(D_00523990[0], D_005239A0[0], position, vec_unit_w());
    script_end();
    return result;
}
