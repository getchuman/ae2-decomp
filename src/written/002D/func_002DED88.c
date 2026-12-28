#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
f32 func_001A2D50(f32);
s128 func_001C9B90(s128, s128, s128);

s32 func_002DED88(s128 arg0, s128 arg1, s128 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1) {
    f32 dots[2];
    /* Matching device: pin scalar and vector temporaries to the retail registers. */
    f32 zero;
    register s128 d __asm__("$4");
    VecUnion dot_end;
    VecUnion dot_start;
    VecUnion magnitude;
    VecUnion side;
    register f32 length __asm__("$f0");
    f32 offset_x;
    f32 angle;
    f32 pos_x;
    f32 delta_z;
    f32 opposite;
    f32 distance;
    f32 half_pi;
    f32 next_x;
    register f32 delta_x __asm__("$f21");
    f32 pos_z;
    f32 heading;
    f32 turn;
    s128 delta;
    s128 segment;
    s128 to_start;

    segment = vec_sub(arg2, arg1);
    d = vec_sub(arg2, arg0);
    to_start = vec_sub(arg1, arg0);
    dot_end.v = vec_dot(d, segment);
    dots[0] = dot_end.f[0];
    dot_start.v = vec_dot(to_start, segment);
    zero = 0.0f;

    dots[1] = dot_start.f[0];
    if (!(dots[0] <= zero) || !(dot_start.f[0] > zero)) {
        if ((dots[0] > zero) && (dot_start.f[0] <= zero)) {
            goto project;
        }
        return 0;
    } else {
    project:
        segment = func_001C9B90(arg1, arg2, arg0);
        delta = vec_sub(arg0, segment);
        magnitude.v = vec_length(delta);
        length = magnitude.f[0];

        if (length < fparg0) {
            register s128 cross __asm__("$3");
            cross = vec_sub(arg0, arg1);
            cross = vec_cross(cross, vec_axis_y());
            /* Preserve the cross product and length registers across the VU dot product. */
            __asm__ volatile("" : "+r"(cross));
            __asm__ volatile("" : : "f"(length));
            side.v = vec_dot(delta, cross);
            heading = 1.5707963f;
            dots[0] = side.f[0];
            turn = heading - ((length / fparg0) * heading);
            if (side.f[0] > 0.0f) {
                turn = -turn;
            }
            delta_x = low_float(delta);
            delta_z = low_float(pcpyud_a0(delta));
            if (delta_x == 0.0f) {
                if (delta_z < 0.0f) {
                    heading = -1.5707963f;
                }
            } else {
                heading = func_001A2D50(delta_z / delta_x);
                if (delta_x < 0.0f) {
                    if (delta_z < 0.0f) {
                        heading += -3.1415926f;
                    } else {
                        heading += 3.1415926f;
                    }
                }
            }
            distance = fparg0 + fparg1;
            half_pi = 1.5707963f;
            pos_x = low_float(arg0);
            angle = heading + 3.1415926f + turn;
            opposite = angle + 3.1415926f;
            offset_x = distance * func_001A2C40(angle);
            M2C_FIELD(arg3, f32 *, 4) = low_float(prot3w(segment));
            pos_z = low_float(pcpyud_a0(arg0));
            M2C_FIELD(arg3, f32 *, 0) = (f32) (pos_x + offset_x);
            M2C_FIELD(arg3, f32 *, 8) = (f32) (pos_z + (distance * func_001A2C40(angle - half_pi)));
            next_x = M2C_FIELD(arg3, f32 *, 0) + (distance * func_001A2C40(opposite));
            M2C_FIELD(arg4, f32 *, 4) = low_float(prot3w(arg0));
            M2C_FIELD(arg4, f32 *, 0) = next_x;
            M2C_FIELD(arg4, f32 *, 8) = (f32) (M2C_FIELD(arg3, f32 *, 8) + (distance * func_001A2C40(opposite - half_pi)));
            return 1;
        }
    }
    return 0;
}
