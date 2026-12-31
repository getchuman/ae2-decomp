#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

extern f32 D_00535608;
extern f32 D_0053560C;
extern f32 D_00535610;

void func_0024AEE8(s32 arg0) {
    f32 tmp32;
    f32 tmp46;
    M2C_FIELD(arg0, VecUnion *, BY_VERSION(0x110, 0x100)).v = vec_add(M2C_MEMBER(arg0, s128 *, BY_VERSION(0x110, 0x100)), M2C_FIELD(arg0, VecUnion *, BY_VERSION(0x120, 0x110)).v);
    tmp32 = M2C_MEMBER(arg0, f32 *, BY_VERSION(0x120, 0x110));
    M2C_MEMBER(arg0, f32 *, BY_VERSION(0x120, 0x110)) = (f32) (tmp32 + (-M2C_MEMBER(arg0, f32 *, BY_VERSION(0x110, 0x100)) * D_00535608));
    tmp46 = M2C_MEMBER(arg0, f32 *, BY_VERSION(0x114, 0x104));
    M2C_MEMBER(arg0, f32 *, BY_VERSION(0x124, 0x114)) = (f32) (M2C_MEMBER(arg0, f32 *, BY_VERSION(0x124, 0x114)) + (-tmp46 * D_0053560C));
    M2C_MEMBER(arg0, VecUnion *, BY_VERSION(0x120, 0x110)).v = vec_scale(M2C_MEMBER(arg0, VecUnion *, BY_VERSION(0x120, 0x110)).v, D_00535610);
}
