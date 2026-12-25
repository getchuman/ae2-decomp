#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001C9AF0(s32, s128, s128);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
s32 func_00348A68(s32);

void func_00366BE8(void *arg0) {
    s32 t0;
    u8 sp[0x140];
    s128 temp_a0;
    s128 temp_a2;
    s128 temp_v1;
    s64 temp_a1;

    if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
        M2C_FIELD(sp, s32 *, 0x44) = func_003480D0(M2C_FIELD(arg0, s128 *, 0x10));
        M2C_FIELD(sp, s32 *, 0x40) = func_00342F38(M2C_FIELD(arg0, s128 *, 0x20));
        temp_a0 = M2C_FIELD(arg0, s128 *, 0x60);
        M2C_FIELD(sp, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 4);
        temp_a1 = vec_is_zero(temp_a0);
        t0 = temp_a1 != 0;
        if (t0) {
            M2C_FIELD(sp, s32 *, 0x4C) = 7;
        } else {
            M2C_FIELD(sp, s32 *, 0x4C) = 0xF;
            M2C_FIELD(sp, s32 *, 0x60) = func_00342F38(temp_a0);
            M2C_FIELD(sp, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x70);
            M2C_FIELD(sp, f32 *, 0x68) = ((f32) M2C_FIELD(arg0, s32 *, 0x74)) / ((f32) M2C_FIELD(arg0, s32 *, 0x78));
        }
        temp_a2 = (s128) 0;
        func_001C9AF0((s32) sp, M2C_FIELD(arg0, s128 *, 0x50), vec_with_y(temp_a2, 1.0f));
        temp_v1 = M2C_FIELD(arg0, s128 *, 0x40);
        M2C_FIELD(sp, s128 *, 0x30) = vec_with_w(temp_v1, 1.0f);
        func_00348A68((s32) sp);
    }
}
