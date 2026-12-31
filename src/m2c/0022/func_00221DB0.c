#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"
s32 auto_model_get(s32);

void func_00221DB0(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = auto_model_get(arg0);
    M2C_FIELD(temp_v0, s16 *, 0x2F8) = 1;
    M2C_FIELD(temp_v0, s64 *, 0x300) = (s64) M2C_FIELD(arg1, AnyField *, 0).l;
    M2C_FIELD(temp_v0, s64 *, 0x308) = (s64) M2C_FIELD(arg1, s64 *, 8);
    M2C_FIELD(temp_v0, s64 *, 0x310) = (s64) M2C_FIELD(arg1, s64 *, 0x10);
    M2C_FIELD(temp_v0, s64 *, 0x318) = (s64) M2C_FIELD(arg1, s64 *, 0x18);
    M2C_FIELD(temp_v0, s64 *, 0x320) = (s64) M2C_FIELD(arg1, s64 *, 0x20);
    M2C_FIELD(temp_v0, s64 *, 0x328) = (s64) M2C_FIELD(arg1, s64 *, 0x28);
    M2C_FIELD(temp_v0, s64 *, 0x330) = (s64) M2C_FIELD(arg1, s64 *, 0x30);
    M2C_FIELD(temp_v0, s64 *, 0x338) = (s64) M2C_FIELD(arg1, s64 *, 0x38);
}
