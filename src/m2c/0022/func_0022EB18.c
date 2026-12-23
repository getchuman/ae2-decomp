#include "common.h"
#include "m2c_macros.h"

f32 func_002232C0(void);

void func_0022EB18(void *arg0) {
    s64 value2;
    s64 value1;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    void *temp_s0;

    M2C_FIELD(arg0, u64 *, 0xF8) = 1;
    M2C_FIELD(arg0, s64 *, 0x100) = (s64) M2C_FIELD(arg0, s64 *, 0xC0);
    value2 = M2C_FIELD(arg0, s64 *, 0xC8);
    value1 = value2;
    M2C_FIELD(arg0, s64 *, 0x108) = (s64) value1;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    temp_f21 = 2.0f * func_002232C0();
    temp_f22 = 3.1415926f;
    temp_f20 = 2.0f * func_002232C0();
    temp_f0 = func_002232C0() * 2.0f;
    temp_s0 = arg0 + 0x160;
    M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_s0, f32 *, 0) = (f32) (temp_f21 * temp_f22);
    M2C_FIELD(temp_s0, f32 *, 4) = (f32) (temp_f20 * temp_f22);
    M2C_FIELD(temp_s0, f32 *, 8) = (f32) (temp_f0 * temp_f22);
}
