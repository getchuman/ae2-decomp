#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"
s128 func_00202818(s32, s128, s128, s32, s32);
s32 func_00205DC0(s32, s32);
s128 func_00207D60(s32);
s128 func_00207D68(s32, s128);
s128 func_00207D78(s32);
void func_00207D88(s32, s128);
void func_00208008(s32, s128, f32);
s32 func_002C66B0(void);
s32 func_002C6738(void);

extern M2C_UNK D_00554C20[];

/* Matching devices: keep the probe endpoints in s0. Separate the
 * optional output pointer from the load through the actor base. */
void func_00205800(s32 arg0, s128 arg1) {
    VecUnion sp0;
    VecUnion sp10;
    s128 sp20;
    s128 sp30;
    s128 sp60, sp70;
    s128 *out;
    s128 normal;
    void *temp_a3;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    s128 temp_a1;
    s128 temp_s0_2;
    s128 temp_s3;
    s128 temp_s4;
    s128 temp_v0;
    s128 var_a1;
    s32 temp_s0;
    register s128 end __asm__("$16");

    temp_s0 = M2C_MEMBER(arg0, s32 *, 0x14);
    temp_s3 = func_00207D60(temp_s0);
    temp_s4 = func_00207D78(temp_s0);
    if (M2C_MEMBER(arg0, s32 *, 0x70) == (s32)func_00205DC0) {
        var_f20 = M2C_MEMBER((void *)D_00554C20, f32 *, 0x50);
        var_f22 = M2C_MEMBER((void *)D_00554C20, f32 *, 0x54);
        var_f21 = M2C_MEMBER((void *)D_00554C20, f32 *, 0x58);
    } else {
        var_f20 = M2C_MEMBER((void *)D_00554C20, f32 *, 0x70);
        var_f22 = M2C_MEMBER((void *)D_00554C20, f32 *, 0x74);
        var_f21 = M2C_MEMBER((void *)D_00554C20, f32 *, 0x78);
    }
    end = vec_add(temp_s3, vec_scale(temp_s4, var_f20));
    __asm__("" : "+r"(end));
    temp_a3 = (void *)(arg0 + 4);
    __asm__("" : "+r"(temp_a3));
    temp_s0_2 = func_00202818(M2C_MEMBER(arg0, s32 *, 4), temp_s3, end, (s32) ((temp_a3 == NULL) ? &sp20 : temp_a3), (s32) &sp30);
    var_a1 = find_ground(temp_s0_2, 35.0f);
    func_00207D68(M2C_MEMBER(arg0, s32 *, 0x14), var_a1);
    end = vec_add(temp_s3, vec_scale(temp_s4, var_f21));
    __asm__("" : "+r"(end));
    out = &sp60;
    temp_a1 = func_00202818(M2C_MEMBER(arg0, s32 *, 4), temp_s3, end, (s32) &sp70, (s32) out);
    normal = sp60;
    if (vec_is_nonzero(normal) != 0) {
        M2C_MEMBER(arg0, s128 *, 0x60) = normal;
        sp0.v = vec_distance(temp_s3, temp_a1);
        if (sp0.f[0] < (2.0f * var_f20)) {
            sp10.v = vec_dot(normal, temp_s4);
            func_00207D88(M2C_MEMBER(arg0, s32 *, 0x14), vec_sub(temp_s4, vec_scale(sp60, sp10.f[0])));
        }
    } else {
        arg1 = vec_normalize_xz(arg1);
        temp_v0 = vec_lerp(M2C_MEMBER(arg0, s128 *, 0x60), arg1, M2C_MEMBER((void *)D_00554C20, f32 *, 0x34));
        M2C_MEMBER(arg0, s128 *, 0x60) = temp_v0;
        M2C_MEMBER(arg0, s128 *, 0x60) = vec_normalize(temp_v0);
    }
    func_00208008(M2C_MEMBER(arg0, s32 *, 0x14), M2C_MEMBER(arg0, s128 *, 0x60), var_f22);
}
