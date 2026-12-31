#include "script_stack.h"
#include "m2c_macros.h"
#include "game.h"

void func_00338CF0(s32 arg0, s32 object, s32 a, s32 b, s32 c)
{
    ScriptStack *script = D_003B2140[0];
    f32 x, y, z;
    x = low_float(script_arg_of(script, a));
    y = low_float(script_arg_of(script, b));
    z = low_float(script_arg_of(script, c));
    M2C_FIELD(object, f32 *, 0xD8) = x * 10.0f;
    M2C_FIELD(object, f32 *, 0xDC) = y * 10.0f;
    M2C_FIELD(object, f32 *, 0xE0) = z * 10.0f;
}
