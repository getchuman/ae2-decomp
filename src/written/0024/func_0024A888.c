#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern f32 D_00535600;
extern f32 D_00535604;

void func_0024A888(void *arg0) {
    /* Matching device: the retail loop retains its last correction in v1 and
     * spills it to the stack. The initial count also passes through v1. */
    volatile s128 result __attribute__((unused));
    register s32 initial __asm__("$3");
    s128 target;
    s32 count;
    s128 position;
    register s128 velocity __asm__("$3");
    s32 step;
    s32 i;
    register s128 correction __asm__("$6");

    M2C_FIELD(arg0, VecUnion *, 0xB0).v = (s128) M2C_FIELD(arg0, s128 *, 0x90);
    initial = M2C_FIELD(arg0, s8 *, 0x13F);
    i = 0;
    __asm__("" : "+r"(initial));
    if (initial <= 0) return;
    count = initial;
    target = M2C_FIELD(arg0, s128 *, 0xA0);
    do {
        position = M2C_FIELD(arg0, s128 *, 0xC0);
        velocity = M2C_FIELD(arg0, s128 *, 0xD0);
        for (step = 0; step < 2; step++) {
            correction = vec_scale(vec_sub(target, position), D_00535600);
            velocity = vec_scale(vec_add(velocity, correction), D_00535604);
            position = vec_add(position, velocity);
        }
        M2C_FIELD(arg0, VecUnion *, 0xD0).v = velocity;
        M2C_FIELD(arg0, VecUnion *, 0xC0).v = position;
        i++;
        velocity = correction;
    } while (i < count);
    __asm__("" : "+r"(velocity));
    result = velocity;
}
