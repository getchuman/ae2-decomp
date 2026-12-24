#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
f32 func_001A2C40(f32);
s128 func_001B79C0(s32);
void func_002EA278(s32, s32);
f32 func_00318890(s32, s32);

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_002E6C28(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f3;
    f32 var_f1;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v0_4;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg3, s32 *, 0x34);
    switch (temp_v1) {
        case 0:
            func_001B79C0(0xB1);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & 0xFFEFFFFF);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & 0x1FFFFFFF);
            M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) | 0x80000);
            M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg2, s32 *, 8) | 0x200000);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) | 0xC);
            temp_f20 = -func_001A2C40(M2C_FIELD(arg0, f32 *, 0x14) - 1.5707963f);
            temp_v0 = vec_set(temp_f20 * 0.5f, 0.2f, func_001A2C40(M2C_FIELD(arg0, f32 *, 0x14)) * 0.5f, 1.0f);
            M2C_FIELD(arg1, Vector *, 0x1E0).q = temp_v0;
            M2C_FIELD(arg1, Vector *, 0x220).q = temp_v0;
            M2C_FIELD(arg1, Vector *, 0x60).q = vec_normalize(vec_sub(M2C_FIELD(arg1, Vector *, 0xA0).q, M2C_FIELD(arg1, Vector *, 0x80).q));
            M2C_FIELD(arg0, s32 *, 0x68) = 0x2710;
            do {
        } while (0);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) | 0x40);
            M2C_FIELD(arg0, f32 *, 0x50) = (f32) (M2C_FIELD(arg1, AnyField *, 0xA4).f * 0.068f);
            temp_f0 = M2C_FIELD(arg1, f32 *, 0xA4);
            if (temp_f0 > 15.0f) {
            M2C_FIELD(arg0, f32 *, 0x50) = (f32) ((((temp_f0 - 15.0f) * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x38)) + 15.0f) * 0.068f);
        }
            temp_f1 = M2C_FIELD(arg0, f32 *, 0x50) * func_00318890((s32) arg0, 6);
            M2C_FIELD(arg3, s32 *, 0x34) = 1;
            M2C_FIELD(arg0, f32 *, 0x50) = temp_f1;
            M2C_FIELD(arg1, f32 *, 0xC4) = 0.0f;
        case 1:
            temp_v0_2 = vec_normalize(vec_sub(M2C_FIELD(arg1, Vector *, 0xA0).q, M2C_FIELD(arg1, Vector *, 0x80).q));
            M2C_FIELD(arg1, Vector *, 0x60).q = temp_v0_2;
            temp_v0_3 = vec_scale(temp_v0_2, M2C_FIELD(arg0, f32 *, 0x50));
            temp_f3 = M2C_FIELD(arg1, f32 *, 0xC4);
            temp_v0_4 = vec_add(M2C_FIELD(arg1, Vector *, 0x70).q, vec_with_y(temp_v0_3, low_float(prot3w(temp_v0_3)) - ((M2C_FIELD(arg0, f32 *, 0x28) * temp_f3) * 0.5f)));
            M2C_FIELD(arg1, Vector *, 0x70).q = temp_v0_4;
            M2C_FIELD(arg1, f32 *, 0xC0) = vec_x(vec_length(temp_v0_4));
            var_f1 = M2C_FIELD(arg1, f32 *, 0x84);
            if (var_f1 < 0.0f) {
            M2C_FIELD(arg1, f32 *, 0x84) = 0.0f;
            var_f1 = 0.0f;
        }
            if (((var_f1 <= 0.0f) && (temp_f3 != 0.0f)) || (M2C_FIELD(arg0, s32 *, 0x38) & 0x400)) {
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & (~0x800));
            M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) & 0xFFF7FFFF);
            M2C_FIELD(arg0, s32 *, 0x68) = 0x3C;
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & (~0x40));
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & (~0xC));
            func_002EA278((s32) arg0, (s32) arg3);
        }
            M2C_FIELD(arg1, f32 *, 0xC4) = (f32) (M2C_FIELD(arg1, f32 *, 0xC4) + 1.0f);
    }
    return 0;
}
