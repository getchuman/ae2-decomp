#include "common.h"
#include "m2c_macros.h"

void func_001806E8(s128, f32, f32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_0053440C;

void func_00180690(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_001806E8(M2C_FIELD(arg0, s128 *, 0), M2C_FIELD(arg0, f32 *, 0x30), M2C_FIELD(arg0, f32 *, 0x60), arg0 + 0x40, arg0 + 0x50, D_0053440C, 2, M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x68));
    }
}
