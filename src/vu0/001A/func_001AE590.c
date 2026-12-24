#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s32 v[32]; } Curve;
extern Curve D_004FAC60[];

void func_001AE590(s32 arg0, s32 arg1, s128 arg2, s128 arg3, s128 arg4, s128 arg5) {
    if (arg1 & 1) {
        if (vec_x(vec_distance(arg2, arg3)) < 1.0f || vec_x(vec_distance(arg3, arg4)) < 1.0f) {
            arg1--;
            arg3 = arg4;
            arg4 = arg5;
        } else if (vec_x(vec_distance(arg4, arg5)) < 1.0f) {
            arg1--;
            arg4 = arg5;
        }
    }
    if (!(arg1 & 1)) {
        if (vec_x(vec_distance(arg2, arg3)) < 1.0f || vec_x(vec_distance(arg3, arg4)) < 1.0f) {
            arg3 = vec_scale(vec_add(arg2, arg4), 0.5f);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) &D_004FAC60[arg1];
    M2C_FIELD(arg0, s128 *, 0) = arg2;
    M2C_FIELD(arg0, s128 *, 0x10) = arg3;
    M2C_FIELD(arg0, s128 *, 0x20) = arg4;
    M2C_FIELD(arg0, s128 *, 0x30) = arg5;
    M2C_FIELD(arg0, s128 *, 0x40) = vec_sub(arg3, arg2);
    M2C_FIELD(arg0, s128 *, 0x50) = vec_sub(arg4, arg3);
    M2C_FIELD(arg0, s128 *, 0x60) = vec_sub(arg5, arg4);
    M2C_FIELD(arg0, s128 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
}
