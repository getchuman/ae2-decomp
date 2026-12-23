#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

M2C_UNK func_001B79C0();
void func_001B7BD0(s32, f32);
s32 func_00286098(s32);
s32 func_002B4AE8(s32, s32);
extern s32 D_003E01C4[];
extern f32 D_00535944;

void func_002B4CC8(s32 arg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 var_f20;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;
    if (M2C_FIELD(arg0, s8 *, 0xB3E) != 0) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0xB60) = (f32) (M2C_FIELD(arg0, f32 *, 0xB60) * 0.8f);
    return;
block_2:
    if (D_00535944 > 0.0f) {
        goto block_6;
    }
    if (D_003E01C4[0] & 4) {
        goto block_5;
    }
    goto block_8;
block_5:
block_6:
    func_002B4AE8(0, -1);
    return;
block_8:
    M2C_FIELD(arg0, f32 *, 0xB60) = float_min(M2C_FIELD(arg0, f32 *, 0xB60) + 0.2f, 1.0f);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0xB64);
    if (temp_f2 == 0.0f) {
        goto block_24;
    }
    if (temp_f2 < 0.0f) {
        goto block_11;
    }
    goto block_14;
block_11:
    temp_f0 = temp_f2 * 0.6f;
    M2C_FIELD(arg0, f32 *, 0xB64) = temp_f0;
    if (!(-0.01f < temp_f0)) {
        goto block_24;
    }
    M2C_FIELD(arg0, f32 *, 0xB64) = 0.0f;
    return;
block_14:
    var_f20 = 0.26f;
    temp_v0 = func_00286098(M2C_FIELD(arg0, s32 *, 0xB70));
    if (temp_v0 == 1) {
        goto block_16;
    }
    var_f20 = M2C_FIELD(arg0, f32 *, 0xB68);
block_16:
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0xB64) - var_f20;
    M2C_FIELD(arg0, f32 *, 0xB64) = temp_f0_2;
    if (temp_v0 != 1) {
        goto block_20;
    }
    if (!(temp_f0_2 < 0.0f)) {
        goto block_24;
    }
    M2C_FIELD(arg0, f32 *, 0xB64) = (f32) -0.05f;
    return;
block_20:
    if (!(temp_f0_2 <= 0.0f)) {
        goto block_24;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0xB70) + 1;
    temp_a0_2 = 1;
    if (!(temp_a0 >= 0xC)) {
        temp_a0_2 = temp_a0;
    }
    M2C_FIELD(arg0, f32 *, 0xB64) = (f32) (temp_f0_2 + 1.0f);
    M2C_FIELD(arg0, s32 *, 0xB70) = temp_a0_2;
    M2C_FIELD(arg0, f32 *, 0xB68) = float_max(M2C_FIELD(arg0, f32 *, 0xB68) * 0.92f, 0.1f);
    M2C_FIELD(arg0, s8 *, 0xB3F) = 1;
    if (func_00286098(temp_a0_2) != 1) {
        goto block_23;
    }
    func_001B79C0(0x17);
    M2C_FIELD(arg0, f32 *, 0xB64) = (f32) -0.05f;
    M2C_FIELD(arg0, s8 *, 0xB3F) = 0;
    return;
block_23:
    func_001B7BD0(func_001B79C0(1), 1228.4999f);
block_24:
    return;
}
