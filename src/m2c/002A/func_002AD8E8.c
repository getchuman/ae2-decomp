#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
void func_002B3700(s32, f32);
s128 func_002B3D88(s32, s32);
void func_002B69E0(s32);
extern f32 D_00535944;

void func_002AD8E8(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0x964) = 0;
    M2C_FIELD(arg0, s32 *, 0x960) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    func_00272058(0.6f, 14.0f, 0.0f, 0xD);
    func_002B3700(arg0, 0.7f);
    func_001B79C0(0x30);
    func_002B3D88(arg0, 3);
    if (M2C_FIELD(arg0, s32 *, 0xB14) != 2) {
        return;
    }
    if (!(D_00535944 > 0.0f)) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x530) = 1.0f;
    func_002B69E0(arg0);
}
