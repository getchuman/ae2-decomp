#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"

typedef struct { s64 x,y; } Pair;

void func_00195410(void *arg0, Pair arg1)
{
    f32 zero;
    s64 low;
    s128 initial;

    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    low = arg1.x;
    zero = M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(arg0, s64 *, 0x38) = arg1.y;
    M2C_FIELD(arg0, f32 *, 0x44) = zero;
    M2C_FIELD(arg0, s64 *, 0x30) = low;
    M2C_FIELD(arg0, f32 *, 0x40) = zero;
    M2C_FIELD(arg0, AnyField *, 0x24).w = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = zero;
    M2C_FIELD(arg0, f32 *, 0x48) = zero;
    initial = vec_set(zero, zero, zero, zero);
    M2C_FIELD(arg0, s8 *, 0xC5) = 1;
    M2C_FIELD(arg0, s8 *, 0xC4) = 0;
    M2C_FIELD(arg0, s128 *, 0x50) = initial;
    M2C_FIELD(arg0, s128 *, 0x60) = vec_set(zero, zero, 1.0f, 1.0f);
    M2C_FIELD(arg0, s128 *, 0x70) = vec_set(1.0f, 1.0f, zero, zero);
    M2C_FIELD(arg0, s128 *, 0x80) = vec_set(1.0f, 1.0f, zero, zero);
    M2C_FIELD(arg0, s128 *, 0x90) = vec_set(zero, zero, zero, zero);
    M2C_FIELD(arg0, f32 *, 0xC0) = zero;
    M2C_FIELD(arg0, f32 *, 0xA0) = 128.0f;
    M2C_FIELD(arg0, f32 *, 0xA4) = 1.0f;
    M2C_FIELD(arg0, s8 *, 0xC6) = 0;
    M2C_FIELD(arg0, s128 *, 0xB0) = vec_set(1.0f, 1.0f, 1.0f, 1.0f);
}
