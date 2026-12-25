#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_00208480(s32, s128);
void func_00208588(s32, f32);

void func_001C2930(s32 arg0) {
    func_00208480(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s128 *, 0x30));
    func_00208588(M2C_FIELD(arg0, s32 *, 0x40), random_below(0x20));
    M2C_FIELD(arg0, s128 *, 0x60) = M2C_FIELD(arg0, s128 *, 0);
    M2C_FIELD(arg0, s128 *, 0x70) = vec_axis_y();
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s128 *, 0x90) = 0;
}
