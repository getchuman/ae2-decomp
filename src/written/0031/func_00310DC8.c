#include "common.h"
#include "float_minmax.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
s32 func_00200330(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
s128 func_00338108(s32, s32);
void func_0033AEC8(s32, s32);
s32 func_0033B780(s32);

#define INT(o) M2C_FIELD(arg1, s32 *, o)
#define FLT(o) M2C_FIELD(arg1, f32 *, o)
#define VEC(o) M2C_FIELD(arg1, s128 *, o)

void func_00310DC8(s32 arg0, s32 arg1, s32 stop) {
    f32 speed, limit;
    int handle, result;
    /* Matching device: keep the velocity in a1 until the common add and transfer it to v0 there. */
    register s128 v __asm__("$5");
    s128 previous, axis;
    register s128 vel __asm__("$2");
    INT(0x2CC) &= ~0x68;
    if (!INT(0xBC)) {
        if (stop) {
            v = VEC(0x3C0);
            previous = v;
            if (vec_x(vec_length(v)) != 0.0f && !(INT(0x2BC) & 1)) {
                INT(0x2CC) |= 8;
                VEC(0x3C0) = vec_add(VEC(0x3C0), vec_scale(VEC(0x60), FLT(0x3D8)));
                if (vec_x(vec_dot(previous, VEC(0x3C0))) <= 0.0f) {
                    INT(0x2CC) = (INT(0x2CC) | 0x40) & ~8;
                    VEC(0x3C0) = vec_unit_w();
                }
                INT(0x2C4) &= ~1;
                v = VEC(0x3C0);
            }
        } else {
            if (vec_is_nonzero(VEC(0x270))) {
                if (FLT(0x3D4) != 0.0f)
                    speed = FLT(0x3D4);
                else {
                    handle = func_0033B780(func_001DA650(VEC(0x270)));
                    if (!handle)
                        return;
                    if (func_001DA8C8(handle) & 4)
                        speed = low_float(func_00338108(handle, 1));
                    else
                        speed = 0.0f;
                }
            } else
                speed = FLT(0x3D4);
            if (speed != 0.0f) {
                axis = VEC(0x60);
                VEC(0x3C0) = vec_add(VEC(0x3C0), vec_scale(axis, speed));
                {
                    s128 length = vec_length(VEC(0x3C0));
                    limit = FLT(0x3D0) * 10.0f;
                    if (!(vec_x(length) > limit))
                        goto skip;
                }
                {
                    /* Matching device: the scale uses the copy of the limit in f0. */
                    register f32 f __asm__("$f0") = limit;
                    VEC(0x3C0) = vec_scale(axis, f);
                    if (speed < 0.0f)
                        VEC(0x3C0) = vec_scale(VEC(0x3C0), -1.0f);
                    v = VEC(0x3C0);
                    INT(0x2CC) |= 0x20;
                    goto add;
                }
            }
skip:
            v = VEC(0x3C0);
        }
add:
        vel = v;
        __asm__("" : "+r"(vel));
        VEC(0) = vec_add_xyz(VEC(0x20), vel);
        return;
    }
    func_0033AEC8(arg0, arg1);
    speed = 0.0f;
    if (stop) {
        FLT(0xC4) = -1.0f;
        if (!(INT(0x2BC) & 1)) {
            INT(0x2CC) |= 8;
            speed = FLT(0x3D8);
            speed = -float_abs(speed);
        }
        if (INT(0x2C4) & 0x10)
            INT(0x2CC) = (INT(0x2CC) | 0x40) & ~8;
    } else {
        FLT(0xC4) = 1.0f;
        if (vec_is_nonzero(VEC(0x270))) {
            if (FLT(0x3D4) != 0.0f)
                speed = FLT(0x3D4);
            else {
                handle = func_0033B780(func_001DA650(VEC(0x270)));
                if (!handle)
                    return;
                if (func_001DA8C8(handle) & 4)
                    speed = low_float(func_00338108(handle, 1));
            }
        } else
            speed = FLT(0x3D4);
        speed = float_abs(speed);
        if (INT(0x2C4) & 0x80)
            INT(0x2CC) |= 0x20;
    }
    if (INT(0x2CC) & 0x60) {
        INT(0x2C4) |= 1;
        return;
    }
    INT(0x2C4) &= ~1;
    result = func_00200330(INT(0xBC), speed);
    if (result == -1) {
        if (FLT(0xC4) < 0.0f)
            INT(0x2C4) |= 0x10;
        else
            INT(0x2C4) |= 0x80;
        INT(0x2C4) |= 8;
    } else if (!result) {
        VEC(0) = func_00200518(INT(0xBC));
        VEC(0x10) = func_002005E8(INT(0xBC));
        INT(0x2C4) &= ~0x198;
    }
}
