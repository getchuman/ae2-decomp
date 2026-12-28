#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

s32 func_002A12F0(s32 arg0, s32 arg1, f32 a, f32 b, f32 c, f32 d) {
    s32 state;
    /* Matching device to keep the second state comparison in $v1. */
    register s32 excluded __asm__("$3");

    if (M2C_FIELD(arg0, s64 *, 0x370) & 0xFFFF000000LL) {
        goto skip;
    }
    if (M2C_FIELD(arg0, s8 *, 0x9E0) != 0) {
        goto skip;
    }
    state = M2C_FIELD(arg0, s32 *, 0x364);
    if (state == 0x29) {
        goto skip;
    }
    excluded = 0xE;
    if (state == excluded) {
        goto skip;
    }
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0) {
        goto skip;
    }
    if (M2C_FIELD(arg0, f32 *, 0x9A4) > 0.49999998f) {
        goto skip;
    }
    goto check_direction;
skip:
    return 1;
check_direction:
    if (vec_x(vec_dot(M2C_FIELD(arg0, s128 *, 0x8E0), vec_normalize(vec_with_y(vec_sub(M2C_FIELD(arg1, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x8A0)), 0.0f)))) < 0.0f) {
        return 1;
    }
    if (a <= 10.0f) {
        a = 10.0f;
    }
    if (b <= 0.99999995f) {
        b = 0.99999995f;
    }
    M2C_FIELD(arg0, s32 *, 0x7D0) = arg1;
    M2C_FIELD(arg0, s8 *, 0x9D8) = 0;
    M2C_FIELD(arg0, f32 *, 0x9E8) = a;
    M2C_FIELD(arg0, f32 *, 0x9EC) = c;
    M2C_FIELD(arg0, f32 *, 0x9F0) = 0.89999992f / a;
    M2C_FIELD(arg0, f32 *, 0x9F4) = b;
    M2C_FIELD(arg0, f32 *, 0x9F8) = d;
    M2C_FIELD(arg0, f32 *, 0x9FC) = 0.1f / b;
    return 0;
}
