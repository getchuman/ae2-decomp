#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

M2C_UNK func_001B79C0();
f32 func_003336B8();
extern void *D_003B3B1C[];
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x8]; } T003E01C0;
extern T003E01C0 D_003E01C0;
extern void *D_00535A80;

s32 func_00182958(void) {
    f32 var_f20;
    s32 temp_s1;
    s32 temp_v0;
    u32 temp_a1;
    u32 var_v0;
    void *temp_s0;

    temp_s0 = D_003B3B1C[0];
    temp_s1 = M2C_FIELD(temp_s0, s32 *, 0);
    if (M2C_FIELD(D_00535A80, s32 *, 0x9C) != 0) {
        temp_v0 = M2C_FIELD(temp_s0, s32 *, 8) + 1;
        M2C_FIELD(temp_s0, s32 *, 8) = temp_v0;
        if (temp_v0 >= 0x258) {
            M2C_FIELD(temp_s0, s32 *, 8) = 0;
            M2C_FIELD(temp_s0, s32 *, 0) = (s32) (temp_s1 + 1);
        }
    }
    var_f20 = func_003336B8(6);
    if (D_003E01C0.f4 & 0x6000) {
        var_f20 = 1.0f;
        func_001B79C0(0x16);
    }
    if (var_f20 > 0.0f) {
        M2C_FIELD(temp_s0, s32 *, 8) = 0;
        var_v0 = M2C_FIELD(temp_s0, u32 *, 0) + 1;
        goto block_9;
    }
    if (var_f20 < 0.0f) {
        M2C_FIELD(temp_s0, s32 *, 8) = 0;
        var_v0 = M2C_FIELD(temp_s0, u32 *, 0) - 1;
block_9:
        M2C_FIELD(temp_s0, u32 *, 0) = var_v0;
    }
    temp_a1 = M2C_FIELD(temp_s0, u32 *, 0);
    if (temp_a1 >= 5U) {
        M2C_FIELD(temp_s0, u32 *, 0) = int_clamp(temp_a1, 0, 4);
        return 1;
    }
    if (D_003E01C0.f4 & 0x9008) {
        func_001B79C0(5, temp_a1);
        return 1;
    }
    if (temp_s1 != temp_a1) {
        M2C_FIELD(temp_s0, s32 *, 4) = temp_s1;
        M2C_FIELD(temp_s0, f32 *, 0xC) = 1.0f;
    }
    M2C_FIELD(temp_s0, f32 *, 0xC) = (f32) (M2C_FIELD(temp_s0, f32 *, 0xC) * 0.85f);
    return 0;
}
