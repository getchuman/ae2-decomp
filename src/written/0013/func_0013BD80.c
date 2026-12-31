#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "version.h"
extern float fabsf(float);
s128 direction_between(s128, s128);
f32 distance_between(s128, s128);

void func_0013BD80(s32 arg0) {
    f32 distance;
    f32 speed;
    f32 now;
    f32 goal;
    f32 delta;
    f32 step;
    s128 direction;

    now = M2C_FIELD(arg0, f32 *, 0x40);
    goal = M2C_FIELD(arg0, f32 *, 0x60);
    if (now != goal) {
        delta = goal - now;
        step = PER_FRAME(M2C_FIELD(arg0, f32 *, 0x6C));
        if (3.1415926f < delta) {
            delta -= 6.2831851f;
        }
        if (delta < -3.1415926f) {
            delta += 6.2831851f;
        }
        if (delta > 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x40) = now + step;
            if (3.1415926f < M2C_FIELD(arg0, f32 *, 0x40)) {
                M2C_FIELD(arg0, f32 *, 0x40) -= 6.2831851f;
            }
        } else {
            M2C_FIELD(arg0, f32 *, 0x40) = now - step;
            if (M2C_FIELD(arg0, f32 *, 0x40) < -3.1415926f) {
                M2C_FIELD(arg0, f32 *, 0x40) += 6.2831851f;
            }
        }
        if (float_abs(goal - M2C_FIELD(arg0, f32 *, 0x40)) <= 2.0f * step) {
            M2C_FIELD(arg0, f32 *, 0x40) = goal;
        }
    }
    distance = float_abs(M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x68));
    if (distance > 80.0f) {
        speed = 3.2f;
    } else if (distance > 40.0f) {
        speed = 1.6f;
    } else if (distance > 10.0f) {
        speed = 0.8f;
    } else {
        speed = 0.4f;
    }
    speed = PER_FRAME(speed);
    if (float_abs(M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(arg0, f32 *, 0x68)) > speed) {
        if (M2C_FIELD(arg0, f32 *, 0x48) < M2C_FIELD(arg0, f32 *, 0x68)) {
            M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x48) + speed;
        } else {
            M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x48) - speed;
        }
        if (float_abs(M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x48)) < 2.0f * speed) {
            M2C_FIELD(arg0, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x68);
        }
    }
    distance = float_abs(M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(arg0, f32 *, 0x64));
    if (distance > 80.0f) {
        speed = 3.2f;
    } else if (distance > 40.0f) {
        speed = 1.6f;
    } else if (distance > 10.0f) {
        speed = 0.8f;
    } else {
        speed = 0.4f;
    }
    speed = PER_FRAME(speed);
    if (float_abs(M2C_FIELD(arg0, f32 *, 0x44) - M2C_FIELD(arg0, f32 *, 0x64)) > speed) {
        if (M2C_FIELD(arg0, f32 *, 0x44) < M2C_FIELD(arg0, f32 *, 0x64)) {
            M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44) + speed;
        } else {
            M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44) - speed;
        }
        if (float_abs(M2C_FIELD(arg0, f32 *, 0x64) - M2C_FIELD(arg0, f32 *, 0x44)) < 2.0f * speed) {
            M2C_FIELD(arg0, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x64);
        }
    }
    if (!(distance_between(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x50)) > 5.0f)) {
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        M2C_FIELD(arg0, s128 *, 0x10) = M2C_FIELD(arg0, s128 *, 0x50);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
        direction = direction_between(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x50));
        distance = distance_between(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x50));
        speed = 16.0f;
        if (!(distance > 200.0f)) {
            speed = 8.0f;
            if (!(distance > 100.0f)) {
                speed = 4.0f;
                if (!(distance > 50.0f)) {
                    speed = 2.0f;
                    if (!(distance > 10.0f)) {
                        speed = 1.0f;
                    }
                }
            }
        }
        speed = PER_FRAME(speed);
        M2C_FIELD(arg0, s128 *, 0x10) = vec_add(M2C_FIELD(arg0, s128 *, 0x10), vec_scale(direction, speed));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s128 *, 0x10) = M2C_FIELD(arg0, s128 *, 0x50);
}
