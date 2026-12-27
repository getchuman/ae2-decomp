#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 func_001A2C40(f32);
s32 func_002F9B38(s32);

extern M2C_UNK D_003E01C0[];
extern void *D_004D9EC8[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002E86E8(s32 arg0, s32 arg1) {
    void *var_s2;
    s32 index;
    /* Named registers keep the control-state update and vector loads in retail order. */
    f32 temp_f1;
    f32 temp_f3;
    f32 var_f0;
    f32 yaw;
    f32 var_f1;
    register f32 var_f21 __asm__("$f21");
    s128 temp_a0, drift;
    s128 temp_a1_2;
    s128 temp_v0_3;
    s128 temp_v0_5;
    s128 var_s4;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    void *temp_a0_2;
    register void *temp_a1 __asm__("$5");
    void *temp_v0;
    register f32 heading __asm__("$f2");

    var_s0 = arg0;
    temp_v0 = M2C_FIELD(var_s0, void **, 4);
    temp_f3 = M2C_FIELD(var_s0, f32 *, 0x20);
    var_f1 = M2C_FIELD(var_s0, f32 *, 0x18) + M2C_FIELD(temp_v0, f32 *, 0x5C) + M2C_FIELD(temp_v0, f32 *, 0x68);
    var_s3 = arg1;
    if (temp_f3 < var_f1) {
        var_f1 = temp_f3;
    }
    temp_a0 = vec_normalize(M2C_FIELD(var_s3, Vector *, 0x60).q);
    M2C_FIELD(var_s3, Vector *, 0x60).q = temp_a0;
    var_s4 = vec_mul(temp_a0, vec_set(var_f1, var_f1, var_f1, 1.0f));
    temp_a0_2 = M2C_FIELD(var_s0, void **, 4);
    if ((M2C_FIELD(temp_a0_2, s32 *, 0xE8) != 0) && (M2C_FIELD(var_s3, f32 *, 0xC4) != 0.0f) && (M2C_FIELD(var_s0, f32 *, 0x18) > 1.0f)) {
        index = int_clamp(M2C_FIELD(temp_a0_2, s32 *, 0xE4), 1, 10);
        var_s2 = D_004D9EC8[index];
        var_s1 = M2C_FIELD(var_s2, s32 *, 0x88);
        if (func_002F9B38(var_s1) == 0) {
            temp_a1 = M2C_FIELD(var_s2, void **, 0x80);
            var_f21 = M2C_FIELD(temp_a1, f32 *, 0x9C);
            heading = M2C_FIELD(var_s2, f32 *, 0x254);
            if (*(s32 *) ((void *)D_003E01C0 + (var_s1 * 0x90)) & 0x100) {
                if (M2C_FIELD(M2C_FIELD(var_s0, void **, 4), s32 *, 0xE8) != 3) {
                    M2C_FIELD(M2C_FIELD(var_s0, void **, 4), s32 *, 0xE8) = 2;
                    yaw = -1.5707963f;
                    goto update_heading;
                }
            }
            if (M2C_FIELD(((var_s1 * 0x90) + (void *)D_003E01C0), s32 *, 0) & 0x200) {
                if (M2C_FIELD(M2C_FIELD(var_s0, void **, 4), s32 *, 0xE8) != 2) {
                    yaw = 1.5707963f;
                    M2C_FIELD(M2C_FIELD(var_s0, void **, 4), s32 *, 0xE8) = 3;
                update_heading:
                    M2C_FIELD(temp_a1, f32 *, 0x9C) = yaw;
                }
            }
            if (M2C_FIELD(((var_s1 * 0x90) + (void *)D_003E01C0), s32 *, 0) & 0x300) {
                var_f21 = heading + var_f21;
                M2C_FIELD(temp_a1, f32 *, 0x98) = (f32) (M2C_FIELD(temp_a1, f32 *, 0x98) + (M2C_FIELD(temp_a1, f32 *, 0x94) * 0.01f));
                var_f0 = -func_001A2C40(var_f21 - 1.5707963f);
                M2C_FIELD(M2C_FIELD(var_s0, void **, 4), Vector *, 0xC0).q = vec_scale(vec_set(var_f0, 0.0f, func_001A2C40(var_f21), 1.0f), M2C_FIELD(M2C_FIELD(var_s2, void **, 0x80), f32 *, 0x98));
            }
        }
    } else {
        M2C_FIELD(temp_a0_2, f32 *, 0xEC) = float_max(M2C_FIELD(temp_a0_2, f32 *, 0xEC) - 0.005f, 0);
    }
    temp_a1_2 = M2C_FIELD(M2C_FIELD(var_s0, void **, 4), Vector *, 0xC0).q;
    M2C_FIELD(M2C_FIELD(var_s0, void **, 4), Vector *, 0xC0).q = vec_scale(temp_a1_2, M2C_FIELD(M2C_FIELD(var_s0, void **, 4), f32 *, 0xEC));
    temp_v0_3 = vec_set(0.0f, -M2C_FIELD(var_s0, f32 *, 0x28) * M2C_FIELD(var_s3, f32 *, 0xC4) * 0.5f, 0.0f, 1.0f);
    temp_f1 = M2C_FIELD(var_s0, f32 *, 0x18) - (M2C_FIELD(M2C_FIELD(var_s0, void **, 4), f32 *, 0x40) * 0.1f);
    M2C_FIELD(var_s0, f32 *, 0x18) = temp_f1;
    if (temp_f1 < 0.0f) {
        M2C_FIELD(var_s0, f32 *, 0x18) = 0.0f;
    }
    drift = vec_add(temp_v0_3, var_s4);
    M2C_FIELD(var_s3, Vector *, 0x70).q = drift;
    temp_v0_5 = vec_add(drift, temp_a1_2);
    M2C_FIELD(var_s3, Vector *, 0x70).q = temp_v0_5;
    M2C_FIELD(var_s3, f32 *, 0xC0) = vec_x(vec_length(temp_v0_5));
}
