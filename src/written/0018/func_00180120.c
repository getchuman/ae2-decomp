#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00180120(s32 arg0, s32 arg1, s128 arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    s32 i;

    M2C_FIELD(arg0, s128 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 1;
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    M2C_FIELD(arg0, s128 *, 0x20) = arg2;
    M2C_FIELD(arg0, f32 *, 0x74) = arg5;
    M2C_FIELD(arg0, f32 *, 0x78) = arg6;
    M2C_FIELD(arg0, f32 *, 0x7C) = arg7;
    M2C_FIELD(arg0, s32 *, 0x84) = arg3;
    M2C_FIELD(arg0, s32 *, 0x88) = arg4;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
        M2C_MEMBER(arg0, VecUnion **, 0x6C)[i].v = vec_with_w(0, 1.0f);
    }
}
