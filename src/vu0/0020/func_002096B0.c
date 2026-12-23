#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00208258(s32, f32);

void func_002096B0(s32 arg0) {
    f32 temp_f0;
    s32 temp_v0;
    void *temp_a1;
    void *temp_s0;

    temp_s0 = arg0 + 0x2E0;
    temp_a1 = arg0 + 0x210;
    M2C_FIELD(temp_a1, s128 *, 0xA0) = vec_sub(M2C_FIELD(temp_a1, s128 *, 0x90), M2C_FIELD(temp_a1, s128 *, 0x80));
    M2C_FIELD(temp_a1, s128 *, 0x80) = (s128) M2C_FIELD(temp_a1, s128 *, 0x90);
    if (M2C_FIELD(arg0, s32 *, 0x304) != 0) {
        M2C_FIELD(temp_s0, f32 *, 0x10) = -1.0f;
        return;
    }
    temp_f0 = M2C_FIELD(temp_s0, f32 *, 0xC);
    M2C_FIELD(temp_s0, f32 *, 0x10) = temp_f0;
    func_00208258((s32) temp_s0, temp_f0 + M2C_FIELD(temp_s0, f32 *, 8));
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x18);
    if (temp_v0 > 0) {
        M2C_FIELD(temp_s0, s32 *, 0x18) = (s32) (temp_v0 - 1);
    }
}
