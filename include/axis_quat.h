#ifndef AXIS_QUAT_H
#define AXIS_QUAT_H
#include "vu0.h"
#include "matrix_stack.h"

void func_001C8ED8(f32);

static inline s128 half_angles(s128 angles) {
    s128 result;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(angles));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(0.5f));
    __asm__ volatile("vmulx.xyz $vf1,$vf1,$vf2x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(result));
    return result;
}

/* func_001C8ED8 leaves cosine and sine in vf1.x and vf1.y. */
static inline s128 quat_axis_x(f32 halfAngle) {
    s128 result;

    func_001C8ED8(halfAngle);
    __asm__ volatile("vsuba.xyzw ACC,$vf0,$vf0");
    __asm__ volatile("vadday.x ACC,$vf0,$vf1y");
    __asm__ volatile("vmaddx.xyzw $vf2,$vf0,$vf1x");
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(result));
    return result;
}

static inline s128 quat_axis_y(f32 halfAngle) {
    s128 result;

    func_001C8ED8(halfAngle);
    __asm__ volatile("vsuba.xyzw ACC,$vf0,$vf0");
    __asm__ volatile("vadday.y ACC,$vf0,$vf1y");
    __asm__ volatile("vmaddx.xyzw $vf2,$vf0,$vf1x");
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(result));
    return result;
}

static inline s128 quat_axis_z(f32 halfAngle) {
    s128 result;

    func_001C8ED8(halfAngle);
    __asm__ volatile("vsuba.xyzw ACC,$vf0,$vf0");
    __asm__ volatile("vadday.z ACC,$vf0,$vf1y");
    __asm__ volatile("vmaddx.xyzw $vf2,$vf0,$vf1x");
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(result));
    return result;
}

#endif
