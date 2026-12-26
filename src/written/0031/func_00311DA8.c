#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
f32 func_001A2C40(f32);
s32 func_002C3218(void);
s128 func_002C33F0(void);
s32 func_002C34A0(void);
void func_00312798(s32, s32, s128);
s128 func_00335718(s128, s128, s128);
void func_00338F00(s32, s32);
void func_0033A368(s32, s32);
s32 func_0033A3B8(s32, s32);
void func_0033C248(s32, s32);

s128 func_00311DA8(s32 owner, s32 arg1, s128 arg2) {
    /* matching device: keep the first argument in s2 across calls. */
    register s32 arg0 __asm__("$18") = owner;
    f32 sp0_x;
    f32 sp10_x;
    f32 temp_f1;
    f32 temp_f2;
    s128 direction;
    s128 base;
    s32 flags;
    s32 state;
    s32 mode;
    s32 var_v0;

    func_0033A368(arg0, arg1);
    flags = func_0033A3B8(arg0, arg1);
    if (!(flags & 1)) {
        goto block_33;
    }
    state = M2C_FIELD(arg1, s32 *, 0x2D0);
    if (state == 1) {
        goto block_15;
    }
    if (state >= 2) {
        goto block_30;
    }
    if (state != 0) {
        goto block_30;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) {
        goto block_9;
    }
    mode = M2C_FIELD(arg1, s32 *, 0x2CC);
    if (mode & 1)
        var_v0 = mode & ~1;
    else
        var_v0 = mode | 1;
    M2C_FIELD(arg1, s32 *, 0x2CC) = var_v0;
block_9:
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x3D0);
    if (temp_f2 == 0.0f) {
        goto block_14;
    }
    sp0_x = vec_x(vec_length(M2C_FIELD(arg1, s128 *, 0x300)));
    if (!(0.99999995f < sp0_x)) {
        goto block_13;
    }
    M2C_FIELD(arg1, f32 *, 0x3D8) = 0.0f;
    temp_f1 = temp_f2 * sp0_x;
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x3D4);
    M2C_FIELD(arg1, f32 *, 0x3C8) = temp_f1;
    if (temp_f2 == M2C_FIELD(arg1, f32 *, 0x3D8)) {
        goto block_13;
    }
    M2C_FIELD(arg1, f32 *, 0x3C8) = float_min(temp_f1, temp_f2);
block_13:
    M2C_FIELD(arg1, s32 *, 0x2E4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2E4) | 4);
block_14:
    M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
block_15:
    func_00312798(arg0, arg1, arg2);
    M2C_FIELD(arg1, s32 *, 0x2E4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2E4) & ~8);
    if ((M2C_FIELD(arg1, s32 *, 0x2BC) & 0x40) && func_002C34A0() == 4 && func_002C3218() == 0x1C)
        M2C_FIELD(arg1, s32 *, 0x2E4) |= 8;
    if (M2C_FIELD(arg1, s32 *, 0x2E4) & 8) {
        goto block_28;
    }
    direction = func_002C33F0();
    base = M2C_FIELD(arg1, s128 *, 0x310);
    if (low_float(prot3w(direction)) == 1.0f) {
        M2C_FIELD(arg1, s128 *, 0x400) = vec_axis_y();
    } else {
        M2C_FIELD(arg1, s128 *, 0x400) = vec_normalize(
            func_00335718(base, direction, vec_normalize(vec_with_y(direction, 0.0f))));
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2BC) & 2)) {
        goto block_28;
    }
    sp10_x = vec_x(vec_dot(direction, vec_axis_y()));
    if (!(sp10_x < func_001A2C40(0.26179934f))) {
        goto block_27;
    }
    func_0033C248(arg1, 1);
block_27:
    M2C_FIELD(arg1, f32 *, 0x410) = float_clamp(sp10_x, 0.9f, 1.0f);
block_28:
    if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000) {
        goto block_30;
    }
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
block_30:
    if (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x270)) == 0) {
        goto block_33;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x01000000)) {
        goto block_33;
    }
    M2C_FIELD(arg1, s32 *, 0x2B4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B4) | 1);
block_33:
    if (!(flags & 2)) {
        goto block_37;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x80)) {
        goto block_37;
    }
    M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC) | 0x20000000) & ~1);
    func_00338F00(arg0, arg1);
block_37:
    return 0;
}
