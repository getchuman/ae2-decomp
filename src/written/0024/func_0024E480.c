#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void *func_002240D8(s32);

/* Matching devices: these vec_set and vec_with_w variants constrain the
 * temporary registers for the four corners, including the float transfers. */
static inline s128 lateral(f32 x) {
    f32 value = x;
    s128 low, high;
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(value), "r"(0.0f) : "$7");
    __asm__("ppacw %0,%1,%1" : "=r"(high) : "r"(0.0f));
    __asm__ volatile("nop");
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(low), "r"(high));
    return low;
}

static inline s128 other_side(f32 x) {
    f32 value = x;
    register s128 low __asm__("$4");
    register s128 high __asm__("$7");
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(value), "r"(0.0f) : "$f0");
    __asm__("ppacw %0,%1,%1" : "=r"(high) : "r"(0.0f));
    __asm__ volatile("nop");
    __asm__("ppacw %0,%2,%1" : "=r"(low) : "r"(low), "r"(high));
    return low;
}

static inline s128 last_point(s128 v) {
    f32 w = 1.0f;
    s128 high;
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(v), "r"(w) : "$5","$6","$7");
    high = prot3w(high);
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

void func_0024E480(s128 arg0, s128 arg1, s128 arg2) {
    s128 temp_a0_2;
    s128 temp_a1;
    s128 temp_a1_2;
    s128 temp_a1_3;
    s128 temp_v1_3;
    s128 temp_v1_5;
    void *temp_v0;

    temp_v0 = func_002240D8(1);
    temp_a1 = vec_add(arg0, vec_set(-0.38f, 0.0f, 0.0f, 0.0f));
    M2C_FIELD(temp_v0, s128 *, 0x20) = vec_with_w(temp_a1, 1.0f);
    temp_a1_2 = vec_add(arg0, lateral(0.38f));
    M2C_FIELD(temp_v0, s128 *, 0x60) = vec_with_w(temp_a1_2, 1.0f);
    temp_a1_3 = vec_add(arg1, other_side(-0.38f));
    M2C_FIELD(temp_v0, s128 *, 0xA0) = vec_with_w(temp_a1_3, 1.0f);
    temp_a0_2 = vec_add(arg1, vec_set(0.38f, 0.0f, 0.0f, 0.0f));
    M2C_FIELD(temp_v0, s128 *, 0xE0) = last_point(temp_a0_2);
    temp_v1_3 = vec_normalize(vec_sub(arg0, arg1));
    M2C_FIELD(temp_v0, s128 *, 0xF0) = temp_v1_3;
    M2C_FIELD(temp_v0, s128 *, 0xB0) = temp_v1_3;
    M2C_FIELD(temp_v0, s128 *, 0x70) = temp_v1_3;
    M2C_FIELD(temp_v0, s128 *, 0x30) = temp_v1_3;
    M2C_FIELD(temp_v0, s128 *, 0x40) = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
    M2C_FIELD(temp_v0, s128 *, 0x80) = vec_set(1.0f, 0.0f, 1.0f, 0.0f);
    M2C_FIELD(temp_v0, s128 *, 0xC0) = vec_set(0.0f, 1.0f, 1.0f, 0.0f);
    temp_v1_5 = vec_set(1.0f, 1.0f, 1.0f, 0.0f);
    M2C_FIELD(temp_v0, s128 *, 0x100) = temp_v1_5;
    M2C_FIELD(temp_v0, s128 *, 0x110) = arg2;
    M2C_FIELD(temp_v0, s128 *, 0xD0) = arg2;
    M2C_FIELD(temp_v0, s128 *, 0x90) = arg2;
    M2C_FIELD(temp_v0, s128 *, 0x50) = arg2;
}
