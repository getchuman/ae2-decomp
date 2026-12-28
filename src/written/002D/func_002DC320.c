#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_002DE570(s32, s32, f32, f32);
void func_002E8D28(s32, s32);
s32 func_00317FB0(void);

void func_002DC320(s32 arg0) {
    f32 temp_f1;
    VecUnion delta;
    s32 temp_a4;
    s32 temp_v0;
    s32 temp_v1;
    /* Matching device to put the flag copy in the floating-point branch delay slot. */
    register s32 mask __asm__("$2");

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x68) = 0;
    temp_v0 = func_00317FB0();
    if (temp_v0 == 0) {
        goto block_10;
    }
    temp_a4 = M2C_FIELD(temp_v0, s32 *, 0xB4);
    temp_v1 = temp_a4 & 0x4000;
    if (!(temp_a4 & 1)) {
        goto block_8;
    }
    if (!(temp_a4 & 0x10000)) {
        goto block_10;
    }
    temp_f1 = M2C_FIELD(temp_v0, f32 *, 0x1E0);
    mask = temp_v1;
    if (temp_f1 == 0.0f) {
        goto block_10;
    }
    if (mask != 0) {
        goto block_10;
    }
    if (temp_a4 & 0x42000000) {
        goto block_10;
    }
    M2C_FIELD(temp_v0, s32 *, 0xB4) = (s32) (((temp_a4 & 0xFFFEFFFF) | 2) & ~1);
    func_002DE570(arg0, temp_v0, temp_f1 + 1.0f, M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x80), f32 *, 0x20) + (temp_f1 * 0.5f));
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) 0.01f;
    return;
block_8:
    if (temp_v1 != 0) {
        goto block_10;
    }
    delta.v = vec_sub(M2C_FIELD(arg0, s128 *, 0x1A0), M2C_FIELD(temp_v0, s128 *, 0x1A0));
    M2C_FIELD(temp_v0, s128 *, 0x180) = vec_normalize(delta.v);
    M2C_FIELD(temp_v0, s32 *, 0x184) = 0;
    func_002E8D28(temp_v0 + 0x80, temp_v0 + 0x120);
block_10:
    return;
}
