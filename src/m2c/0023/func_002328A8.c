#include "common.h"
#include "m2c_macros.h"

void func_001B8488(s32);
extern f32 D_0053524C;

void func_002328A8(s32 arg0, s32 arg1) {
    func_001B8488(1);
    M2C_MEMBER(arg0, s64 *, 0x10) = 4;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    D_0053524C = 0;
    M2C_MEMBER(arg0, s32 *, 0x7C) = arg1;
    M2C_MEMBER(arg0, f32 *, 0x18) = (f32) D_0053524C;
    M2C_MEMBER(arg0, s32 *, 0x20) = 0;
    M2C_MEMBER(arg0, f32 *, 0x2C) = (f32) D_0053524C;
    M2C_MEMBER(arg0, f32 *, 0x28) = (f32) D_0053524C;
    M2C_MEMBER(arg0, f32 *, 0x24) = (f32) D_0053524C;
    M2C_MEMBER(arg0, f32 *, 0x38) = (f32) D_0053524C;
    M2C_MEMBER(arg0, f32 *, 0x34) = (f32) D_0053524C;
    M2C_MEMBER(arg0, f32 *, 0x70) = 4.0f;
    M2C_MEMBER(arg0, f32 *, 0x30) = (f32) D_0053524C;
    M2C_MEMBER(arg0, s8 *, 0x3D) = 0;
    M2C_MEMBER(arg0, s8 *, 0x3C) = 0;
}
