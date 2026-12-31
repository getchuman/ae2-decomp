#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_005168A8[];

void func_00222458(s32 arg0, void *arg1) {
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, (s32) (void *)D_005168A8, BY_VERSION(0x23B, 0x23A));
    M2C_FIELD(temp_v0, s64 *, 0x2A0) = (s64) M2C_FIELD(arg1, s64 *, 0);
    M2C_FIELD(temp_v0, s64 *, 0x2A8) = (s64) M2C_FIELD(arg1, s64 *, 8);
}
