#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
void func_001B2B10(s128);
s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);

s128 func_001D8688(s32 arg0) {
    VecUnion dot;
    s128 rotation[4];
    /* Matching device: reserve the zero return value and keep the first matrix row address live. */
    register s128 result __asm__("$2") = 0;
    s128 *first;
    s128 point, normal;
    s128 orientation;
    /* Matching device: the first quaternion operand is in a0. */
    register s128 spin __asm__("$4");
    s128 reflected;
    s128 falling;
    s128 rebound;
    s32 collision;

    s32 frames;
    frames = M2C_FIELD(arg0, s32 *, 0x40) - 1;
    M2C_FIELD(arg0, s32 *, 0x40) = frames;
    if (frames >= 0) {
        collision = func_001D3CE0(M2C_FIELD(arg0, s128 *, 0), vec_add(M2C_FIELD(arg0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x20)), (s32)&point, (s32)&normal, 7, 0);
        if (collision == 2) {
            dot.v = vec_dot(normal, M2C_FIELD(arg0, s128 *, 0x20));
            reflected = vec_add(M2C_FIELD(arg0, s128 *, 0x20), vec_scale(normal, dot.f[0] * -2.0f));
            M2C_FIELD(arg0, s128 *, 0x20) = reflected;
            rebound = vec_scale(reflected, 0.6f);
            M2C_FIELD(arg0, s128 *, 0x20) = rebound;
            M2C_FIELD(arg0, s128 *, 0) = vec_add(point, rebound);
            goto integrate;
        }
        result = 0;
        if (collision != 1) {
            M2C_FIELD(arg0, s128 *, 0) = vec_add(M2C_FIELD(arg0, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x20));
        integrate:
            falling = vec_sub(M2C_FIELD(arg0, s128 *, 0x20), vec_only_y((0.08f)));
            M2C_FIELD(arg0, s128 *, 0x20) = falling;
            M2C_FIELD(arg0, s128 *, 0x20) = vec_scale(falling, 0.97f);
            __asm__("" ::: "$3");
            spin = M2C_FIELD(arg0, s128 *, 0x30);
            __asm__("" : "+r"(spin));
            orientation = quat_mul(spin, M2C_FIELD(arg0, s128 *, 0x10));
            M2C_FIELD(arg0, s128 *, 0x10) = orientation;
            first = rotation;
            __asm__("" : "+r"(first));
            func_001B2B10(orientation);
            __asm__ volatile("sqc2 $vf6,0(%0)" : : "r"(first) : "memory");
            __asm__ volatile("sqc2 $vf7,%0" : "=m"(rotation[1]));
            __asm__ volatile("sqc2 $vf8,%0" : "=m"(rotation[2]));
            __asm__ volatile("sqc2 $vf0,%0" : "=m"(rotation[3]));
            matrix_multiply((void *)rotation);
            result = M2C_FIELD(arg0, s128 *, 0);
        }
    }
    return result;
}
