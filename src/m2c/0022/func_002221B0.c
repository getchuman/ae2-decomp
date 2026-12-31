#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516810[];

void func_002221B0(s32 arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, (s32) (void *)D_00516810, BY_VERSION(0x1D6, 0x1D5));
    M2C_FIELD(temp_v0, s64 *, 0x2C0) = (s64) M2C_FIELD(arg1, s64 *, 0);
    M2C_FIELD(temp_v0, s64 *, 0x2C8) = (s64) M2C_FIELD(arg1, s64 *, 8);
}
