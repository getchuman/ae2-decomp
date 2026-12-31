#include "common.h"
#include "float_minmax.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

#define SCRATCH 0x70003000

void func_001B9958(s32, f32, f32);
void func_001B99E0(s32, f32, f32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DA978(s32);
s128 func_00335718(s128, s128, s128);
s32 func_003357A8(s32, s128);

/* A shadow on the ground under an object, smaller the higher the object is. The names are guesses. */
void func_0033B800(s32 object, s32 kind, f32 width, f32 depth, f32 range) {
    s128 hit[2];
    s128 origin, direction, end;
    f32 fade;

    origin = object_position(object);
    direction = object_direction(object);
    end = vec_add_xyz(origin, vec_with_y((s128) 0, -300.0f));
    if (map_hit_line(origin, end, (s32) &hit[0], (s32) &hit[1], 1, (u32) func_001DA978(object)) != 2) {
        return;
    }
    hit[0] = vec_add_xyz(hit[0], vec_scale(hit[1], 0.49999998f));
    direction = vec_normalize(func_00335718(hit[0], hit[1], direction));
    M2C_MEMBER(SCRATCH, s128 *, 0x310) = direction;
    func_003357A8(SCRATCH + 0x210, direction);
    M2C_MEMBER(SCRATCH, s128 *, 0x240) = vec_with_w(hit[0], 1.0f);
    if (range == 0.0f) {
        fade = 1.0f;
    } else {
        fade = float_clamp(1.0f - fabsf(low_float(prot3w(origin)) - low_float(prot3w(hit[0]))) / range, 0.0f, 1.0f);

        if (fade <= 0.3f) {
            return;
        }
    }
    mat_scale((void *) (SCRATCH + 0x210), (void *) (SCRATCH + 0x210), vec_set(width * fade, 4.0f, depth * fade, 1.0f));
    if (kind == 0) {
        func_001B9958(SCRATCH + 0x210, 1.0f, 0.65f);
    } else {
        func_001B99E0(SCRATCH + 0x210, 1.0f, 0.65f);
    }
}
