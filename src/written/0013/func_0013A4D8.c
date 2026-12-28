#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0013A4D8(s32 state, f32 speed, f32 distance, f32 accel, f32 time) {
    if ((speed == 0.0f) && (accel == 0.0f) && (time == 0.0f)) {
        speed = 0.0f;
    } else if ((distance == 0.0f) && (time == 0.0f)) {
        distance = (speed * speed) / -(2.0f * accel);
    } else if ((speed == 0.0f) && (time == 0.0f)) {
        /* Matching device: preserve the two COP1 issue slots before sqrt.s
         * and keep the result out of the branch delay slot. */
        __asm__ volatile(".set push\n\t.set noreorder\n\tnop\n\tnop\n\tsqrt.s %0,%1\n\t.set pop" : "=f"(speed) : "f"((-distance * accel) * 2.0f));
    } else if ((distance == 0.0f) && (accel == 0.0f)) {
        distance = (2.0f * -speed) / time;
    }
    M2C_FIELD(state, s32 *, 4) = 1;
    M2C_FIELD(state, f32 *, 0x18) = (f32) -99999.0f;
    M2C_FIELD(state, f32 *, 0xC) = speed;
    M2C_FIELD(state, f32 *, 0x10) = distance;
    M2C_FIELD(state, s32 *, 8) = 0;
}
