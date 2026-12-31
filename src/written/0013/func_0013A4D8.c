#include "common.h"
#include "version.h"
#include "m2c_macros.h"

void func_0013A4D8(s32 state, f32 speed, f32 distance, f32 accel, f32 time) {
#ifdef VERSION_SCES_50885
    speed = PER_FRAME(speed);
    distance = PER_FRAME(distance);
    if (time > 0.0f) {
        time = (time * 50.0f + 49.0f) * (1.0f / 60.0f);
    }
#endif
    if ((speed == 0.0f) && (accel == 0.0f) && (time == 0.0f)) {
        speed = 0.0f;
    } else if ((distance == 0.0f) && (time == 0.0f)) {
        distance = (speed * speed) / -(2.0f * accel);
    } else if ((speed == 0.0f) && (time == 0.0f)) {
        speed = __builtin_sqrtf((-distance * accel) * 2.0f);
    } else if ((distance == 0.0f) && (accel == 0.0f)) {
        distance = (2.0f * -speed) / time;
    }
    M2C_FIELD(state, s32 *, 4) = 1;
    M2C_FIELD(state, f32 *, 0x18) = (f32) -99999.0f;
    M2C_FIELD(state, f32 *, 0xC) = speed;
    M2C_FIELD(state, f32 *, 0x10) = distance;
    M2C_FIELD(state, s32 *, 8) = 0;
}
