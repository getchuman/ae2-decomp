#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_00202818(s32, s128, s128, s32, s32);
s128 func_00207D60(s32);
void func_00207D68(s32, s128);
f32 func_00207D80(s32);
void func_00207E68(s32, f32);
s32 func_002C3208(void);

typedef struct { u8 pad[0x58]; f32 speed; s32 period; } Motion;
extern Motion D_00553730;

void func_001E4F60(s32 arg0, s32 arg1) {
    Motion *params;
    s128 target;
    VecUnion sp0;
    s128 sp10;
    s128 sp20;
    void *temp_a3;
    s128 temp_v1, result;
    f32 var_f20;
    f32 var_f3;
    s128 var_s2;
    register s128 var_v1 __asm__("$3");
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = arg1;
    var_s0 = M2C_FIELD(var_s1, s32 *, 0x40);
    var_s2 = func_00207D60(var_s0);
    var_f20 = func_00207D80(var_s0);
    temp_v0 = M2C_FIELD(var_s1, s32 *, 0x24);
    if (temp_v0 != 0) {
        var_v1 = vec_scale(M2C_FIELD(var_s1, s128 *, 0x10), 2.0f * (f32) temp_v0 * 0.041666665f);
    } else {
        if (M2C_FIELD(var_s1, s32 *, 0x28) != 0) {
            var_v1 = 0;
        } else {
            temp_v1 = vec_drop_y(vec_sub(M2C_FIELD(func_002C3208(), s128 *, 0x10), var_s2));
            sp0.v = vec_length(temp_v1);
            params = &D_00553730;
            var_f3 = 0.0f;
            if (!(sp0.f[0] < 10.0f)) {
                var_f3 = params->speed * M2C_FIELD(var_s1, f32 *, 0x34);
                if (sp0.f[0] < 20.0f) {
                    var_f3 *= (sp0.f[0] - 10.0f) * 0.1f;
                }
            }
            var_v1 = vec_scale(temp_v1, var_f3 / sp0.f[0]);
        }
    }
    target = vec_add(var_s2, var_v1);
    /* Schedule the optional output pointer after the target calculation. */
    __asm__("" : "+r"(var_s1) : "r"(target));
    temp_a3 = (void *)(var_s1 + 4);
    __asm__("" : "+r"(temp_a3));
    result = func_00202818(M2C_FIELD(var_s1, s32 *, 4), var_s2, target, (s32) ((temp_a3 == NULL) ? &sp10 : temp_a3), (s32) &sp20);
    var_f20 += (M2C_FIELD(var_s1, f32 *, 0x38) * 6.2831851f) / (f32) D_00553730.period;
    func_00207D68(M2C_FIELD(var_s1, s32 *, 0x40), result);
    func_00207E68(M2C_FIELD(var_s1, s32 *, 0x40), var_f20);
}
