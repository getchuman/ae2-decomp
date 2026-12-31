#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516AE0[];

void func_00222B10(s32 arg0, s128 arg1) {
    f32 temp_f1;
    f32 temp_f2;
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, (s32) (void *)D_00516AE0, BY_VERSION(0x35D, 0x35A));
    temp_f2 = low_float(arg1);
    temp_f1 = low_float(prot3w(arg1));
    M2C_FIELD(temp_v0, f32 *, 0x290) = temp_f2;
    M2C_FIELD(temp_v0, f32 *, 0x294) = temp_f1;
    M2C_FIELD(temp_v0, f32 *, 0x298) = low_float(pcpyud_a0(arg1));
}
