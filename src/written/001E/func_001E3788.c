#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
s128 func_001E32E8(s32);
s32 func_001E32F0(s32);
s32 func_001FE660(s32);
s32 func_001FE690(s32);
s32 func_002087A8(s32);
s32 func_002C3208(void);
s128 func_002C3370(void);

void func_001E3788(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s128 lift __asm__("$3");
    s128 scaled;
    s128 y;
    VecUnion length;
    f32 range;
    f32 vertical;
    f32 horizontal;
    s128 direction;
    s128 origin;
    s128 displacement;
    s128 target;
    s32 temp_v0;
    s32 temp_v0_2;
    s128 delta;
    register s128 heading __asm__("$3");
    register f32 distance __asm__("$f1");

    origin = mat_apply((void *)func_002087A8(M2C_FIELD(func_001FE690(arg0), s32 *, 0)), vec_unit_w());
    temp_v0 = func_001FE660(arg0);
    temp_v0_2 = func_001E32F0(temp_v0);
    target = ((temp_v0_2 != 0) && (M2C_FIELD(temp_v0_2, s32 *, 0x3C) != 0)) ? (temp_v0_2 == func_002C3208()) ? func_002C3370() : M2C_FIELD(temp_v0_2, s128 *, 0x10) : func_001E32E8(temp_v0);
    delta = vec_sub(target, origin);
    /* Matching devices: distinct vector copy for both VU calculations,
     * with the distance and heading held across scalar transfers. */
    __asm__("por %0,$0,%1" : "=&r"(displacement) : "r"(delta));
    direction = vec_normalize_xz(displacement);
    length.v = vec_length(displacement);
    distance = length.f[0];
    __asm__("" : "+f"(distance));
    range = distance;
    displacement = vec_scale(displacement, 1.0f / range);
    if (range > 20.0f) {
        vertical = float_clamp(low_float(prot3w(displacement)), -0.3f, 0.3f);
        horizontal = 1.0f - (vertical * vertical);
        /* R5900 square root of the remaining horizontal fraction. */
        __asm__("sqrt.s %0,%1" : "=f"(horizontal) : "f"(horizontal));
        __asm__("" : "+f"(vertical) : "f"(horizontal));
        y = pextlw_a0(vertical);
        lift = pcpyld_0b(y);
        scaled = vec_scale(direction, horizontal);
        heading = vec_add(lift, scaled);
        __asm__("" : "+r"(heading));
        target = vec_add(origin, vec_scale(heading, range));
        M2C_FIELD(arg3, s128 *, 0) = vec_set(horizontal, -vertical, 0.0f, 0.0f);
        M2C_FIELD(arg3, s128 *, 0x10) = vec_set(vertical, horizontal, 0.0f, 0.0f);
        M2C_FIELD(arg3, s128 *, 0x20) = vec_axis_z();
        M2C_FIELD(arg3, s128 *, 0x30) = vec_unit_w();
    } else {
        target = vec_add(origin, vec_scale(direction, 1000.0f));
        mat_identity((void *)arg3);
    }
    if (arg1 != 0) {
        M2C_FIELD(arg1, s128 *, 0) = target;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg2, s128 *, 0) = direction;
        return;
    } else {
        return;
    }
}
