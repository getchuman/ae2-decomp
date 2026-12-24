#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

extern s128 D_004F2ED0[];
s128 func_001384F0(s32);
s128 func_00138D90(s32, s128);
s32 func_001DA910(s32, s32);
void func_00138408(s32, s128);

s128 func_00162460(s32 arg0) {
    VecUnion m[4];
    s128 place[4];
    s128 size[4];
    s128 at;
    s32 thing = func_001DA910(arg0, 0);
    ScriptStack *script;

    M2C_FIELD(thing, s32 *, 0x1A0) = 1;
    script = D_003B2140[0];
    m[0].v = script_arg_of(script, 0);
    m[1].v = script_arg_of(script, 1);
    m[2].v = script_arg_of(script, 2);
    m[3].v = script_arg_of(script, 3);
    at = func_00138D90(M2C_FIELD(thing, s32 *, 0), D_004F2ED0[0]);
    mat_translation(place, &at);
    mat_mul(m, place, m);
    mat_set_scale(size, low_float(func_001384F0(M2C_FIELD(thing, s32 *, 0))));
    mat_mul(m, m, size);
    mat_copy((void *) (thing + 0x1B0), m);
    func_00138408(M2C_FIELD(thing, s32 *, 0), m[3].v);
    return 0;
}
