#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0024F0A0(s32, s32, s32);
void func_0024F8F0(s32, s32);
s64 func_00392EC4(s32, s32, s32);

void func_0024EE68(s32 arg0, s32 arg1, s32 arg2, s128 arg3, s32 arg4) {

    func_00392EC4(arg0, 0, 0xB0);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s128 *, 0x10) = vec_add(arg3, vec_set(-5.0f, 10.0f, 0.0f, 0.0f));
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        break;
    case 1:
        M2C_FIELD(arg0, s128 *, 0x10) = vec_add(arg3, vec_set(5.0f, 10.0f, 0.0f, 0.0f));
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
        break;
    }
    M2C_FIELD(arg0, s128 *, 0x30) = (s128) M2C_FIELD(arg0, s128 *, 0x10);
    M2C_FIELD(arg0, s128 *, 0x40) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, s128 *, 0x20) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, s16 *, 0x58) = 0;
    M2C_FIELD(arg0, s128 *, 0x60) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, s16 *, 6) = -1;
    M2C_FIELD(arg0, s16 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_0024F0A0(arg0, 0x73, arg2);
    M2C_FIELD(arg0, f32 *, 0x94) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0xA8) = arg4;
    func_0024F8F0(arg0 + 0x98, arg0);
}
