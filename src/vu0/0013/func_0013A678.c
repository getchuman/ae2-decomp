#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_0017E868(s128, s128, s64);

s32 func_0013A678(s32 *arg0, s32 arg1) {
    s32 r = 0;
    s128 zero = 0;
    s128 at = *(s128 *) arg0[0];
    s128 to = vec_add(at, vec_with_y(zero, M2C_FIELD(arg0, f32 *, 0xC)));

    at = func_0017E868(at, to, (u32) arg1);
    if (!vec_equal(at, to) || low_float(prot3w(at)) <= M2C_FIELD(arg0, f32 *, 0x18)) {
        r = 1;
    }
    *(s128 *) arg0[0] = at;
    return r;
}
