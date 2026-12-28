#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_004D8180[][3];
extern s128 D_005239E0[], D_005239F0[];

s32 func_0030B110(s32 owner, s128 position, s32 index) {
    s32 result;
    script_begin();
    script_push(D_004D8180[index][0].q);
    script_push(D_004D8180[index][1].q);
    script_push(script_int(index));
    script_push(script_int(owner));
    result = func_001DABD0(D_005239E0[0], D_005239F0[0], position, vec_unit_w());
    script_end();
    return result;
}
