#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516AC8[];

void func_00222AA0(s32 arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, (s32) (void *)D_00516AC8, BY_VERSION(0x355, 0x352));
    M2C_FIELD(temp_v0, s64 *, 0x380) = (s64) M2C_FIELD(arg1, s64 *, 0);
    M2C_FIELD(temp_v0, s64 *, 0x388) = (s64) M2C_FIELD(arg1, s64 *, 8);
    M2C_FIELD(temp_v0, s64 *, 0x390) = (s64) M2C_FIELD(arg1, s64 *, 0x10);
    M2C_FIELD(temp_v0, s64 *, 0x398) = (s64) M2C_FIELD(arg1, s64 *, 0x18);
    M2C_FIELD(temp_v0, s64 *, 0x3A0) = (s64) M2C_FIELD(arg1, s64 *, 0x20);
    M2C_FIELD(temp_v0, s64 *, 0x3A8) = (s64) M2C_FIELD(arg1, s64 *, 0x28);
    M2C_FIELD(temp_v0, s64 *, 0x3B0) = (s64) M2C_FIELD(arg1, s64 *, 0x30);
    M2C_FIELD(temp_v0, s64 *, 0x3B8) = (s64) M2C_FIELD(arg1, s64 *, 0x38);
}
