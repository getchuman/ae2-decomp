#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_001A41B0(s32);
s32 func_0034BE40(s128);
s32 func_00381960(s32, s32);
void func_00381B50(s32, f64);

s32 func_00135820(s32 arg0) {
    VecUnion name;

    name.v = func_001A41B0(func_00381960(arg0, 1));
    func_00381B50(arg0, (f64) (f32) func_0034BE40(name.v));
    return 1;
}
