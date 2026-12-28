#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
s128 func_001B79C0(s32);
void func_0029B7B0(s32, s32, f32);
void func_0029BC90(s32, s32, s32, f32);
void func_0029BDD8(void *, s32, s32, s32, f32);
s32 func_0029EA60(s32);
void func_002AC438(s32, s32);
void func_002AC720(void *, f32);
void func_002AC748(s32);
s32 func_002AE690(s32, s32);
void func_002B3840(s32, f32, f32, f32);
void func_002B39A8(s32, f32, f32, f32);
f32 func_002C3F00(u32);

void func_002ADF60(s32 arg0) {
    f32 angle;
    s128 motion;
    s128 adjusted;
    /* Matching devices: retain the vector in a0 across the dot product,
       and use volatile for the Z component transfer before clearing 0x570. */
    register s128 speed __asm__("$4");
    s32 count;

    if (M2C_MEMBER(arg0, s32 *, 0x510) == 0x75) {
        if (M2C_MEMBER(arg0, s32 *, 0x97C) == 0) {
            func_0029B7B0(arg0, 3, 0.95f);
            if (M2C_MEMBER(arg0, s8 *, 0x538) != 0) {
                M2C_MEMBER(arg0, VecUnion *, 0x9A0).v = (s128) 0;
                if (vec_is_nonzero(M2C_MEMBER(arg0, VecUnion *, 0x9C0).v) != 0) {
                    M2C_MEMBER(arg0, f32 *, 0x9A0) = 0;
                    M2C_MEMBER(arg0, f32 *, 0x9A8) = 0.0f;
                } else {
                    M2C_MEMBER(arg0, f32 *, 0x9A0) = (f32) (2.0f * M2C_MEMBER(arg0, f32 *, 0x8F0));
                    M2C_MEMBER(arg0, f32 *, 0x9A8) = (f32) (2.0f * M2C_MEMBER(arg0, f32 *, 0x8F8));
                    speed = M2C_MEMBER(arg0, VecUnion *, 0x9A0).v;
                    __asm__("" : "+r"(speed));
                    if (vec_x(vec_dot(vec_normalize(speed), M2C_MEMBER(arg0, VecUnion *, 0x8E0).v)) < 0.0f) {
                        M2C_MEMBER(arg0, f32 *, 0x9A0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8E0) * 1.3999999f);
                        M2C_MEMBER(arg0, f32 *, 0x9A8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8E8) * 1.3999999f);
                    } else {
                        goto check_length;
                    }
                }
                speed = M2C_MEMBER(arg0, VecUnion *, 0x9A0).v;
                __asm__("" : "+r"(speed));
            check_length:
                if (vec_x(vec_length(speed)) < 1.3999999f) {
                    adjusted = vec_with_length(speed, 1.3999999f);
                    goto store_speed;
                }
                if (1.9999999f < vec_x(vec_length(speed))) {
                    adjusted = vec_with_length(speed, 1.9999999f);
                store_speed:
                    M2C_MEMBER(arg0, VecUnion *, 0x9A0).v = adjusted;
                }
                M2C_MEMBER(arg0, f32 *, 0x9A4) = (f32) 2.2f;
                func_0029BDD8((void *)arg0, 0x76, 1, 0, 1.6f);
                M2C_MEMBER(arg0, s32 *, 0x97C) = 9;
                M2C_FIELD(arg0, volatile f32 *, 0x978) = (f32) (M2C_FIELD(arg0, volatile f32 *, 0x578) * 3.0f);
                M2C_MEMBER(arg0, s128 *, 0x570) = 0;
                func_002AC438(arg0, 1);
                M2C_MEMBER(arg0, s32 *, 0x10C4) = 0;
                func_001B79C0(0x1818);
                M2C_MEMBER(arg0, s8 *, 0x10C0) = 0;
            }
        } else {
            func_002AC720((void *)arg0, -M2C_MEMBER(arg0, f32 *, 0x398));
        }
    }
    if (M2C_MEMBER(arg0, s32 *, 0x97C) == 9) {
        angle = M2C_MEMBER(arg0, f32 *, 0x570) + 0.008726646f;
        M2C_MEMBER(arg0, s32 *, 0x56C) = 0;
        M2C_MEMBER(arg0, f32 *, 0x570) = angle;
        M2C_MEMBER(arg0, f32 *, 0x9A4) = (f32) (M2C_MEMBER(arg0, f32 *, 0x9A4) + -0.10999998f);
        M2C_MEMBER(arg0, f32 *, 0x578) = (f32) (M2C_MEMBER(arg0, f32 *, 0x578) * 0.96f);
        M2C_MEMBER(arg0, f32 *, 0x978) = (f32) (M2C_MEMBER(arg0, f32 *, 0x978) * 0.96f);
        if (1.4835296f < angle) {
            M2C_MEMBER(arg0, f32 *, 0x570) = (f32) 1.4835296f;
        }
        M2C_MEMBER(arg0, VecUnion *, 0x8F0).v = M2C_MEMBER(arg0, VecUnion *, 0x9A0).v;
        if (0.99999995f < M2C_MEMBER(arg0, f32 *, 0x9A4)) {
            if (M2C_MEMBER(&D_003B20A0, s32 *, 0x44) & 1) {
                func_002B39A8(arg0, 0.4f, 0.4f, (random_unit() * 0.5f) + 0.5f);
            }
            func_002B3840(arg0, 0.5f, 0.5f, (random_unit() * 0.8f) + 0.5f);
        }
        if ((M2C_MEMBER(arg0, s32 *, 0x510) == 0x76) && (M2C_MEMBER(arg0, s8 *, 0x538) != 0)) {
            count = M2C_MEMBER(arg0, s32 *, 0x10C4) + 1;
            M2C_MEMBER(arg0, s32 *, 0x10C4) = count;
            if (count >= 0x1F) {
                func_0029BC90(arg0, 0x77, 4, 1.0f);
                M2C_MEMBER(arg0, s32 *, 0x570) = 0;
            }
        }
        if ((M2C_MEMBER(arg0, f32 *, 0x524) > 7.0f) && (M2C_MEMBER(arg0, s8 *, 0x10C0) == 0)) {
            M2C_MEMBER(arg0, s8 *, 0x10C0) = 1;
        }
    }
    if (M2C_MEMBER(arg0, s32 *, 0x510) == 0x77) {
        if (M2C_MEMBER(arg0, s32 *, 0x97C) == 0) {
            func_0029B7B0(arg0, 0xA, 0.98f);
            motion = M2C_MEMBER(arg0, VecUnion *, 0x8F0).v;
            if (M2C_MEMBER(arg0, s32 *, 0x518) >= int_clamp((s32)(vec_x(vec_length(vec_with_y(motion, 0.0f))) * 1.25f), 1, 2)) {
                func_0029BDD8((void *)arg0, 0x78, 1, 8, 1.0f);
                func_002C3F00(0);
            }
        }
    }
    if ((M2C_MEMBER(arg0, s32 *, 0x510) == 0x78) && ((func_0029B7B0(arg0, 0x40, 0.8f), (M2C_MEMBER(arg0, s8 *, 0x538) != 0)) || (func_0029EA60(arg0) != 0))) {
        func_002AE690(arg0, 4);
        func_002AC748(arg0);
    }
}
