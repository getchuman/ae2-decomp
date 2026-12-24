#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_0017D058(s32);
s32 func_001B9A70(s128, s128, s32, s32, s64);
s32 func_001DA978(s32);

void func_0017E548(s32 arg0, s32 arg1, f32 arg2) {
    s128 at = func_0017D058(arg0);
    s128 a = vec_with_w(vec_add_to_y(at, 1.0f), arg2 * 1.3f);
    s128 b = vec_with_w(vec_add_to_y(at, -100.0f), 1.0f);

    func_001B9A70(a, b, 0x60, 0x10, (u32) func_001DA978(arg1));
}
