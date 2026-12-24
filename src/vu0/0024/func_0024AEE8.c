#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern f32 D_00535608;
extern f32 D_0053560C;
extern f32 D_00535610;

void func_0024AEE8(s32 arg0) {
    f32 tmp32;
    f32 tmp46;
    M2C_FIELD(arg0, VecUnion *, 0x110).v = vec_add(M2C_MEMBER(arg0, s128 *, 0x110), M2C_FIELD(arg0, VecUnion *, 0x120).v);
    tmp32 = M2C_MEMBER(arg0, f32 *, 0x120);
    M2C_MEMBER(arg0, f32 *, 0x120) = (f32) (tmp32 + (-M2C_MEMBER(arg0, f32 *, 0x110) * D_00535608));
    tmp46 = M2C_MEMBER(arg0, f32 *, 0x114);
    M2C_MEMBER(arg0, f32 *, 0x124) = (f32) (M2C_MEMBER(arg0, f32 *, 0x124) + (-tmp46 * D_0053560C));
    M2C_MEMBER(arg0, VecUnion *, 0x120).v = vec_scale(M2C_MEMBER(arg0, VecUnion *, 0x120).v, D_00535610);
    do { } while (0);
}
