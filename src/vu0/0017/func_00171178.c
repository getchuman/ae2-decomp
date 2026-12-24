#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
void func_00137B50(s32, s32, s128, f32);
s128 func_00138B18(s32, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);

typedef union {
    s128 q;
    f32 f[4];
    s32 w[4];
    s64 d[2];
} ScriptValue;

extern ScriptValue D_004F55B0;
extern ScriptValue D_004F55C0;
extern ScriptValue D_004F55D0;
extern ScriptValue D_004F55E0;

void func_00171178(s32 arg0) {
    s128 temp_a1;
    s32 temp_s3;
    s32 temp_v0_3;
    s32 temp_v0_5;
    void *temp_s0;
    void *temp_s2;

    temp_s2 = arg0 + 0x15E0;
    temp_s0 = arg0 + 0x1540;
    temp_s3 = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(temp_s0, s32 *, 0) == 0) {
        temp_a1 = func_00138B18(temp_s3, D_004F55B0.q);
        M2C_FIELD(temp_s0, s32 *, 0) = 8;
        M2C_FIELD(temp_s0, s128 *, 0x10) = temp_a1;
        M2C_FIELD(temp_s0, s128 *, 0x20) = temp_a1;
        temp_v0_3 = func_002812C0(D_004F55C0.q, temp_a1, vec_with_z((s128) 0, 1.0f), 4.0f);
        M2C_FIELD(arg0, s32 *, 0x1680) = temp_v0_3;
        func_002816E0(temp_v0_3, arg0 + 0x1690, arg0 + 0x16B0, 0, (s128) 0);
    }
    if (M2C_FIELD(temp_s2, s32 *, 0) == 0) {
        temp_a1 = func_00138B18(temp_s3, D_004F55D0.q);
        M2C_FIELD(temp_s2, s32 *, 0) = 8;
        M2C_FIELD(temp_s2, s128 *, 0x10) = temp_a1;
        M2C_FIELD(temp_s2, s128 *, 0x20) = temp_a1;
        temp_v0_5 = func_002812C0(D_004F55E0.q, temp_a1, vec_with_z((s128) 0, 1.0f), 4.0f);
        M2C_FIELD(arg0, s32 *, 0x1684) = temp_v0_5;
        func_002816E0(temp_v0_5, arg0 + 0x16A0, arg0 + 0x16C0, 0, (s128) 0);
    }
    func_00137B50(temp_s3, M2C_FIELD(arg0, s32 *, 0x554), (s128) 0, 100.0f);
}
