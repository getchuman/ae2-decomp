#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);
void func_0029A098(f32, s32, s128);
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_0029B4E8(s32 arg0, s128 arg1) {
    VecUnion v_0;
    Pair64 c_10;
    f32 var_f3;
    s128 temp_s0;
    s32 temp_v0;

    temp_s0 = vec_add(M2C_FIELD(arg0, Vector *, 0x8A0).q, vec_set(0.0f, 8.1249991f, 0.0f, 0.0f));
    temp_v0 = func_001D3CE0(vec_add_xyz(temp_s0, vec_scale_xyz(M2C_FIELD(arg0, Vector *, 0x8E0).q, M2C_FIELD(arg0, f32 *, 0x48) * 0.7f)), vec_add_xyz(temp_s0, vec_scale_xyz(M2C_FIELD(arg0, Vector *, 0x8E0).q, M2C_FIELD(arg0, f32 *, 0x48) * 1.4f)), (s32) &v_0, (s32) &c_10, 7, 0);
    if (temp_v0 != 0) {
        if (temp_v0 == 2) {
            var_f3 = vec_x(vec_length(vec_sub_xyz(v_0.v, temp_s0))) * 0.2f;
        } else {
            var_f3 = 0.0f;
        }
        var_f3 = float_clamp(var_f3 - 1.4999999f, -1.4999999f, -0.49999998f);
        func_0029A098(0.85f, arg0, vec_set(low_float(arg1) * var_f3, 0.0f, low_float(pcpyud_a0(arg1)) * var_f3, 0.0f));
    }
}
