#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00330CC0(s32 arg0, s128 origin, f32 speed, f32 acceleration, f32 decay) {
    f32 age;
    f32 variation;
    f32 y;
    f32 weight;
    s128 upper;
    s128 position;
    s128 linear;
    s32 offset;
    typedef struct { f32 weight, scale; s32 delay; f32 age; } Timer;
    /* Matching devices: keep the index in t3, the rate in f8, and the
       old delay available while decrementing the value in v0. */
    register s32 index __asm__("$11");
    s32 bound;
    void *timer;
    void *current;

    register f32 rate __asm__("$f8") = 0.02f;
    index = 0;
    bound = 0x10;
    timer = (void *)arg0 + 0x30;
    current = (void *)arg0 + 0x20;
    offset = 0;
    do {
        register s32 delay __asm__("$2") = ((Timer *)timer)->delay;
        s32 previous = delay;
        __asm__("" : "+r"(delay));
        ((Timer *)timer)->delay = delay - 1;
        if (previous > 0) {
            M2C_FIELD(timer, s128 *, -0x10) = origin;
            M2C_FIELD(timer, s128 *, -0x30) = origin;
        } else {
            s128 delta = vec_scale(M2C_FIELD(timer, s128 *, -0x20), speed * M2C_FIELD(timer, f32 *, 0xC));
            linear = vec_add(M2C_FIELD(timer, s128 *, -0x30), delta);
            age = M2C_FIELD(timer, f32 *, 0xC);
            y = low_float(prot3w(linear));
            upper = pcpyud(linear, linear);
            weight = M2C_FIELD(timer, f32 *, 0) * decay;
            M2C_FIELD(timer, f32 *, 0xC) = (f32) (age + 1.0f);
            M2C_FIELD(timer, f32 *, 0) = weight;
            position = pcpyld(upper, pextlw(y + (acceleration * rate * (age * age)), linear));
            M2C_FIELD(timer, s128 *, -0x10) = position;
            if (((low_float(prot3w(position)) >= 1.0f) || (weight == 0.0f)) && (M2C_FIELD(arg0, s32 *, 0x800) == 0)) {
                M2C_FIELD(current, s128 *, 0) = origin;
                M2C_FIELD((arg0 + offset), s128 *, 0) = origin;
                M2C_FIELD(timer, s128 *, -0x20) = vec_random();
                variation = random_unit() * 0.5f;
                M2C_FIELD(timer, f32 *, 0) = 1.0f;
                M2C_FIELD(timer, f32 *, 4) = (f32) (variation + 0.5f);
                M2C_FIELD(timer, s32 *, 8) = random_below(bound);
                M2C_FIELD(timer, f32 *, 0xC) = 0.0f;
            }
        }
        index += 1;
        timer += 0x40;
        current += 0x40;
        offset += 0x40;
    } while (index < 0x20);
}
