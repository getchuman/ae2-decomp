#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 object_find(s128);
s128 func_001DA718(s32);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DA978(s32);

void func_003384A0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK32 temp_f0;
    s128 temp_v0;
    s128 temp_v1;
    s128 var_v0;
    s32 var_a0;
    void *var_v1;

    temp_v0 = object_position(arg0);
    M2C_FIELD(arg1, s128 *, 0) = temp_v0;
    M2C_FIELD(arg1, s128 *, 0x30) = temp_v0;
    if (!(arg2 & 0x800)) {
        var_v0 = func_001DA718(object_find(M2C_FIELD(func_001DA978(arg0), s128 *, 0)));
        M2C_FIELD(arg1, s128 *, 0x10) = var_v0;
    } else {
        var_v0 = vec_unit_w();
        M2C_FIELD(arg1, s128 *, 0x10) = var_v0;
    }
    temp_v1 = M2C_FIELD(arg1, s128 *, 0x10);
    M2C_FIELD(arg1, s128 *, 0x50) = temp_v1;
    M2C_FIELD(arg1, f32 *, 0x70) = low_float(prot3w(temp_v1));
    M2C_FIELD(arg1, s128 *, 0x80) = object_direction(arg0);
    M2C_FIELD(arg1, s128 *, 0x90) = 0;
    M2C_FIELD(arg1, s128 *, 0xA0) = 0;
    M2C_FIELD(arg1, f32 *, 0xC4) = 1.0f;
    M2C_FIELD(arg1, s128 *, 0x270) = 0;
    M2C_FIELD(arg1, s128 *, 0x280) = 0;
    M2C_FIELD(arg1, s32 *, 0xB0) = 0;
    M2C_FIELD(arg1, s32 *, 0xB4) = 0;
    M2C_FIELD(arg1, s32 *, 0xB8) = 0;
    M2C_FIELD(arg1, s32 *, 0xBC) = 0;
    M2C_FIELD(arg1, s32 *, 0x25C) = 0;
    M2C_FIELD(arg1, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg1, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2AC) = 0;
    M2C_FIELD(arg1, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg1, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg1, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2C8) = M2C_FIELD(arg1, s32 *, 0x2C4) = 0x19;
    M2C_FIELD(arg1, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg1, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg1, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg1, s32 *, 0x3B4) = 0;
    M2C_FIELD(arg1, s32 *, 0x3B8) = 0;
    M2C_FIELD(arg1, s32 *, 0x2CC) = 0x400;
    var_v1 = arg1 + 0x2F0;
    M2C_FIELD(arg1, s32 *, 0x260) = -1;
    for (var_a0 = 0; var_a0 < 2; var_a0++) {
        M2C_FIELD(var_v1, s32 *, 0) = 0;
        M2C_FIELD(var_v1, s128 *, 0x10) = vec_unit_w();
        M2C_FIELD(var_v1, s32 *, 4) = 0;
        M2C_FIELD(var_v1, s32 *, 8) = 0;
        var_v1 += 0x30;
    }
    M2C_FIELD(arg1, s32 *, 0x258) = M2C_FIELD(arg1, s32 *, 0x254) = M2C_FIELD(arg1, s32 *, 0x250) = M2C_FIELD(arg1, s32 *, 0x2E0) = M2C_FIELD(arg1, s32 *, 0x36C) = M2C_FIELD(arg1, s32 *, 0x364) = M2C_FIELD(arg1, s32 *, 0x360) = M2C_FIELD(arg1, s32 *, 0x358) = M2C_FIELD(arg1, s32 *, 0xC0) = M2C_FIELD(arg1, s32 *, 0x354) = M2C_FIELD(arg1, s128 *, 0x290) = M2C_FIELD(arg1, s32 *, 0x3B8) = 0;
    M2C_FIELD(arg1, s32 *, 0x350) = -1;
}
