#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_00192458(s32, s128, f32);
s32 func_001DA6F8(s32);
s128 func_001DA980(s32, s32, s128);
void func_002057D0(s32);
void func_00205800(s32, s128);
s32 func_00205BC0(s32, s32);
s32 func_00206008(s32, s32);
s128 func_00207D60(s32);
s32 func_00208480(s32, s128);
s32 func_002C3208(void);

typedef struct { u8 p0[0x30]; f32 distance; u8 p1[12]; s128 f40; u8 p2[12]; s32 limit; } T00554C20;
extern T00554C20 D_00554C20;

/* Matching device: hold the settings address in v0 for the distance
 * check and retain the original saved registers across the calls. */
s32 func_00205DC0(s32 arg0, s32 arg1) {
    f32 sp0_x;
    register T00554C20 *near __asm__("$2");
    s128 var_s3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    register void *var_s2 __asm__("$18");

    var_s0 = arg1;
    var_s1 = arg0;
    var_s2 = M2C_FIELD(var_s1, void **, 0x78);
    var_s5 = func_002C3208();
    var_s4 = M2C_FIELD(var_s1, s32 *, 0x14);
    var_s3 = func_00207D60(var_s4);
    temp_v0 = M2C_FIELD(var_s1, s32 *, 0x74) + var_s0;
    M2C_FIELD(var_s1, s32 *, 0x74) = temp_v0;
    if (temp_v0 == 0) {
        func_00208480(var_s4, D_00554C20.f40);
        if (M2C_FIELD(var_s1, s32 *, 0x20) == 0) {
            M2C_FIELD(var_s1, s32 *, 0x20) = func_00192458(0x2553, var_s3, 1.0f);
        }
        func_002057D0(var_s1);
        M2C_FIELD(var_s2, s128 *, 0) = M2C_FIELD(var_s5, s128 *, 0x10);
        M2C_FIELD(var_s2, s32 *, 0x10) = 0;
        M2C_FIELD(var_s2, s32 *, 0x14) = 0;
        return func_00205DC0(var_s1, 1);
    }
    sp0_x = vec_x(vec_distance(var_s3, M2C_FIELD(var_s5, s128 *, 0x10)));
    near = &D_00554C20;
    if (near->distance < sp0_x) {
        temp_a0 = M2C_FIELD(var_s1, s32 *, 0x10);
        var_v0 = 0;
        if (temp_a0 != 0) {
            var_v0 = low_word(func_001DA980(func_001DA6F8(temp_a0), 0x38, (s128) 0));
        }
        if (var_v0 == 0) {
            s32 count = M2C_FIELD(var_s2, s32 *, 0x14) + 1;
            M2C_FIELD(var_s2, s32 *, 0x14) = count;
            if (D_00554C20.limit < count) {
                M2C_FIELD(var_s1, s32 *, 0x74) = 0;
                return (s32) func_00205BC0;
            }
        } else {
            M2C_FIELD(var_s2, s32 *, 0x14) = 0;
        }
    } else {
        M2C_FIELD(var_s2, s32 *, 0x14) = 0;
    }
    if (M2C_FIELD(var_s1, s32 *, 0x48) != 0) {
        temp_a0_2 = M2C_FIELD(var_s2, s32 *, 0x10);
        if (temp_a0_2 == 0) {
            M2C_FIELD(var_s2, s128 *, 0) = ({ s128 b_ = vec_scale(M2C_FIELD(var_s5, s128 *, 0x20), 40.0f); vec_add(M2C_FIELD(var_s5, s128 *, 0x10), b_); });
        }
        var_v0_2 = temp_a0_2 + 1;
        M2C_FIELD(var_s2, s32 *, 0x10) = var_v0_2;
        if (var_v0_2 >= 0xB5) {
            return (s32) func_00206008;
        }
    } else {
        M2C_FIELD(var_s2, s128 *, 0) = M2C_FIELD(var_s5, s128 *, 0x10);
    }
    func_00205800(var_s1, vec_sub(M2C_FIELD(var_s2, s128 *, 0), var_s3));
    temp_a0_3 = M2C_FIELD(var_s1, s32 *, 0x10);
    if (temp_a0_3 != 0) {
        func_001DA980(func_001DA6F8(temp_a0_3), 0x37, (s128) 0);
    }
    return 0;
}
