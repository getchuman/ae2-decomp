#include "common.h"
#include "m2c_macros.h"

void func_00139B30(s32, s128, s32);
void func_00139B88(s32, s128);
s32 func_0017C7A0(s128, s32);
s128 func_001AE7D8(s32);
s128 func_001AE870(s32);
s32 func_001AE908(s32, f32);

void func_0013A348(s32 arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    s128 var_v0_3;
    s128 var_v0_4;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s1;

    temp_s1 = arg0 + 0x50;
    temp_f1 = M2C_FIELD(temp_s1, f32 *, 0xA4);
    var_v0 = 1;
    if (temp_f1 == 1.0f) {
        goto block_3;
    }
    var_v0 = -1;
    if (temp_f1 == 0.0f) {
        goto block_3;
    }
    var_v0 = 0;
block_3:
    if (var_v0 <= 0) {
        goto block_5;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    goto block_28;
block_5:
    func_001AE908((s32) temp_s1, M2C_FIELD(arg0, f32 *, 0x30));
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x30) + M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x30) = temp_f0;
    if (temp_f0 <= 0.0f) {
        goto block_28;
    }
    temp_f1_2 = M2C_FIELD(temp_s1, f32 *, 0xA4);
    var_v0_2 = 1;
    if (temp_f1_2 == 1.0f) {
        goto block_10;
    }
    var_v0_2 = -1;
    if (temp_f1_2 == 0.0f) {
        goto block_10;
    }
    var_v0_2 = 0;
block_10:
    if (var_v0_2 != 0) {
        goto block_12;
    }
    goto block_17;
block_12:
    func_0017C7A0(M2C_FIELD(arg0, s128 *, 0x20), 0);
    func_00139B30(arg0, M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s32 *, 0x3C));
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    goto block_28;
block_15:
    func_00139B88(arg0, M2C_FIELD(arg0, s128 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    goto block_28;
block_17:
    if (!(M2C_FIELD(temp_s1, s32 *, 0xA8) & 1)) {
        goto block_20;
    }
    var_v0_3 = M2C_FIELD(temp_s1, s128 *, 0x80);
    goto block_21;
block_20:
    var_v0_3 = func_001AE7D8((s32) temp_s1);
block_21:
    func_00139B30(arg0, var_v0_3, M2C_FIELD(arg0, s32 *, 0x3C));
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        goto block_29;
    }
    if (!(M2C_FIELD(temp_s1, s32 *, 0xA8) & 2)) {
        goto block_25;
    }
    var_v0_4 = M2C_FIELD(temp_s1, s128 *, 0x90);
    goto block_26;
block_25:
    var_v0_4 = func_001AE870((s32) temp_s1);
block_26:
    func_00139B88(arg0, var_v0_4);
    return;
block_28:
    M2C_FIELD(arg0, s32 *, 8) = 0;
block_29:
    return;
}
