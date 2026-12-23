#include "common.h"
#include "m2c_macros.h"

s32 func_0034BE40(s128);

void func_003496F8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s5;
    u32 temp_a0;
    u32 var_s1;
    void *var_s0;
    void *var_s4;
    void *var_v0;
    void *var_v1;
    var_s2 = arg0;
    var_s3 = arg1;
    M2C_FIELD(var_s2, s32 *, 0) = 0;
    M2C_FIELD(var_s2, s32 *, 4) = var_s3;
    temp_a0 = M2C_FIELD(var_s3, u32 *, 0x2C);
    var_v1 = var_s3 + 0x30;
    if (temp_a0 != 0) {
        M2C_FIELD(var_s2, void **, 0xC) = var_v1;
        var_v1 += temp_a0 * 0x10;
        M2C_FIELD(var_s2, void **, 0x10) = var_v1;
        for (var_s1 = 0; var_s1 < temp_a0; var_s1++) {
            var_v1 += 0x40;
        }
    }
    temp_v0 = M2C_FIELD(var_s3, s32 *, 0x28);
    if (temp_v0 != 0) {
        var_v1 += temp_v0 << 6;
    }
    temp_v0_2 = M2C_FIELD(var_s3, s32 *, 0x24);
    if (temp_v0_2 != 0) {
        M2C_FIELD(var_s2, void **, 8) = var_v1;
        var_v1 += temp_v0_2 * 0x10;
    }
    M2C_FIELD(var_s2, void **, 0x14) = var_v1;
    var_s4 = M2C_FIELD(var_s2, void **, 8);
    var_s0 = var_v1;
    for (var_s1 = 0; var_s1 < M2C_FIELD(var_s3, u32 *, 4); var_s1++) {
        temp_v1 = M2C_FIELD(var_s0, s32 *, 8);
        if (temp_v1 != -1) {
            M2C_FIELD(var_s0, s32 *, 0xC) = func_0034BE40(M2C_FIELD(((temp_v1 * 0x10) + var_s4), s128 *, 0));
        } else {
            M2C_FIELD(var_s0, s32 *, 0xC) = temp_v1;
        }
        if (M2C_FIELD(var_s0, s32 *, 0x10) & 0x200) {
            M2C_FIELD(var_s2, s32 *, 0) |= 1;
        }
        var_s0 += 0x20;
    }
    var_v0 = var_s2 + 0x5B;
    var_s1 = 0x3F;
    do {
        var_s1 -= 1;
        M2C_FIELD(var_v0, s8 *, 0) = 0;
        var_v0 -= 1;
    } while ((s32) var_s1 >= 0);
}
