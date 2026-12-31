#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

void window_clear(s32);
void func_002CFC58(s32);
s32 func_003270A8(s32);
void func_0032EE28(s32, s32);
extern M2C_UNK D_003E0660[];
extern M2C_UNK D_004D5F40[];

s32 func_002CFD38(s32 arg0) {
    s128 temp_v0_2;
    s32 var_s2;
    void *temp_s1;
    void *var_s0;
    void *var_s3;
    func_002CFC58(arg0);
    temp_s1 = M2C_FIELD(arg0, void **, 0x734);
    M2C_FIELD(temp_s1, s32 *, BY_VERSION(0x538, 0x518)) = (s32) (M2C_FIELD(temp_s1, s32 *, BY_VERSION(0x538, 0x518)) + 1);
    window_clear((s32) temp_s1);
    window_clear((s32) (temp_s1 + 0x10));
    M2C_FIELD(temp_s1, s32 *, 0x1B4) = 0;
    M2C_FIELD(temp_s1, f32 *, 0x1C0) = 0.0f;
    M2C_FIELD(temp_s1, s32 *, 0x1B8) = -1;
    M2C_FIELD(temp_s1, s32 *, 0x1C4) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x1C8) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x1B0) = 0;
    temp_v0_2 = vec_set(1.0f, 5.0f, M2C_FIELD(temp_s1, f32 *, 0x1C0), 1.0f);
    M2C_FIELD(temp_s1, s32 *, 0x280) = 0x1E;
    M2C_FIELD(temp_s1, s128 *, 0x270) = temp_v0_2;
    M2C_FIELD(temp_s1, s32 *, 0x20) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x58) = func_003270A8((s32) (void *)D_004D5F40);
    M2C_FIELD(temp_s1, s128 *, 0x60) = vec_unit_w();
    for (var_s2 = 0; var_s2 < 4; var_s2++) {
        if (((struct { u8 h[0x331]; struct { s8 b; } e[1]; } *) (D_003E0660))->e[var_s2].b == 0) {
            goto block_3;
        }
        ((struct { u8 h[0x70]; struct { s32 b; u8 c[0x4c]; } e[1]; } *) (temp_s1))->e[var_s2].b = 0;
        goto block_6;
    block_3:
        ((struct { u8 h[0x70]; struct { s32 b; u8 c[0x4c]; } e[1]; } *) (temp_s1))->e[var_s2].b = -1;
        goto block_7;
    block_6:
        ((struct { u8 h[0xa8]; struct { s32 b; u8 c[0x4c]; } e[1]; } *) (temp_s1))->e[var_s2].b = func_003270A8((s32) (void *)D_004D5F40);
        ((struct { u8 h[0xb0]; struct { s128 b; u8 c[0x40]; } e[1]; } *) (temp_s1))->e[var_s2].b = vec_unit_w();
    block_7:
    }
    func_0032EE28((s32) (temp_s1 + 0x1D0), 5);
    M2C_FIELD(arg0, s32 *, 0x73C) = 0;
    return 1;
}
