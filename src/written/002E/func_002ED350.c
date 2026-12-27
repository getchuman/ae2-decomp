#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* Keep the cleared words distinct from the control flags for alias analysis. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;
f32 func_001A2C40(f32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_003357A8(s32, s128);
s128 func_00338108(s32, s32);
s32 func_0033B780(s32);

void func_002ED350(s32 arg0, s32 arg1, f32 fparg0) {
    f32 sp0;

    f32 var_f0;
    f32 var_f1;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    f32 elevation;

    f32 angle;
    f32 var_f26;
    f32 var_f27;
    f32 step;
    f32 var_f29;
    f32 var_f30;
    f32 initialElevation;
    s128 direction;
    s128 origin;
    /* Matching device: keep matrix and loop temporaries in v0 and v1 on
     * disjoint paths. Empty constraints fix the live ranges of the vectors. */
    register s128 position __asm__("$3");
    s32 temp_a0;
    s32 temp_v0;
    register s32 temp_v0_2 __asm__("$2");
    register void *mat __asm__("$2");
    s32 item;
    s32 state;
    s32 var_s3;

    register s32 remaining __asm__("$22");
    s32 var_s7;
    register s128 result __asm__("$3");

    s128 offset;

    state = arg1;
    var_f30 = fparg0;
    temp_v0 = M2C_FIELD(state, s32 *, 0x3D0);
    var_s3 = M2C_FIELD(state, s32 *, 0x418);
    var_s7 = M2C_FIELD(state, s32 *, 0x41C);
    if (temp_v0 < 0) {
        origin = M2C_FIELD(state, s128 *, 0x20);
        goto block_8;
    }
    item = func_0033B780(M2C_FIELD(((temp_v0 * 4) + state), s32 *, 0x3C0));
    if (item != 0) {
        origin = func_001DA888(item);
        if (vec_is_nonzero(M2C_FIELD(state, s128 *, 0x400)) != 0) {
            if (func_003357A8(0x70003210, func_001DA898(item)) != 0) {
                mat = (void *)0x70003210;
                result = mat_apply(mat, M2C_FIELD(state, s128 *, 0x400));
                __asm__("" : "+r"(result));
                origin = vec_add_xyz(origin, result);
            } else {
                origin = vec_add_xyz(origin, M2C_FIELD(state, s128 *, 0x400));
            }

        }
    block_8:
        if (M2C_FIELD(state, s32 *, 0x460) & 0x80) {
            temp_v0_2 = var_s7 - 1;
            var_f1 = 1.5707963f;
            var_f0 = (f32) temp_v0_2;
            initialElevation = -0.62831843f;
        } else {
            temp_v0_2 = var_s7 - 1;
            var_f1 = 3.1415926f;
            var_f0 = (f32) temp_v0_2;
            initialElevation = 0.0f;
        }
        step = var_f1 / var_f0;
        angle = 0.0f;
        item = M2C_FIELD(state, s32 *, 0x414);
        if (var_s3 > 0) {
            var_f29 = 1.5707963f;
            sp0 = (f32) var_s3;
            remaining = var_s3;
            do {
                elevation = initialElevation;
                var_f27 = func_001A2C40(angle);
                var_f26 = func_001A2C40(angle - var_f29);
                if (var_s7 > 0) {

                    var_s3 = var_s7;
                    do {
                        var_f22 = elevation - var_f29;
                        var_f21 = func_001A2C40(var_f22) * var_f27;
                        var_f20 = func_001A2C40(elevation);
                        M2C_FIELD(item, s128 *, 0x40) = vec_set(var_f21, var_f20, func_001A2C40(var_f22) * var_f26, 1.0f);
                        direction = vec_add_xyz(M2C_FIELD(item, s128 *, 0x40), vec_scale(vec_random(), M2C_FIELD(state, f32 *, 0x428)));
                        M2C_FIELD(item, f32 *, 0x9C) = 1.0f;
                        M2C_FIELD(item, s128 *, 0x40) = direction;
                        M2C_FIELD(item, s128 *, 0x50) = direction;
                        position = vec_add_xyz(origin, vec_scale(direction, M2C_FIELD(state, f32 *, 0x42C)));
                        __asm__("" : "+r"(position));
                        M2C_FIELD(item, s32 *, 0x90) = 1;
                        /* Matching device: preserve the order of the vector and scalar stores. */
                        M2C_FIELD(item, volatile s128 *, 0x70) = position;
                        M2C_FIELD(item, f32 *, 0xB0) = (f32) M2C_FIELD(state, f32 *, 0x42C);
                        M2C_FIELD(item, volatile s128 *, 0x80) = origin;
                        M2C_FIELD(item, volatile s128 *, 0x60) = position;
                        M2C_FIELD(item, volatile f32 *, 0xA0) = var_f30;
                        M2C_FIELD(item, volatile E32 *, 0xA4) = 0;
                        M2C_FIELD(item, volatile E32 *, 0xA8) = 0;
                        M2C_FIELD(item, volatile E32 *, 0xAC) = 0;
                        if (M2C_FIELD(state, s32 *, 0x460) & 1) {
                            temp_a0 = M2C_FIELD(state, s32 *, 0x410);
                            if (temp_a0 != 0) {
                                offset = func_00338108(temp_a0, 2);
                                result = vec_with_y(offset, 0.0f);
                                __asm__("" : "+r"(result) : "r"(offset));
                                M2C_FIELD(item, s128 *, 0xC0) = result;
                            }
                        } else {
                            M2C_FIELD(item, s128 *, 0xC0) = vec_unit_w();
                        }
                        var_s3 -= 1;
                        elevation += step;
                        item += 0xD0;
                    } while (var_s3 != 0);
                }
                remaining -= 1;
                angle += 6.2831851f / sp0;
            } while (remaining != 0);
        }
    }
}
