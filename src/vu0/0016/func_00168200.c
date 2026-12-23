#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_00138B18(s32, s128);
void func_001682C8(s32, s128, f32, f32, f32, f32);
s128 func_0017C778(void);
extern M2C_UNK D_004F3E30[];

void func_00168200(s32 arg0) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    if (low_float(pcpyud_a0(func_0017C778())) <= 332.5f) {
        func_001682C8(arg0, func_00138B18(temp_s0, M2C_FIELD((void *)D_004F3E30, s128 *, 0)), 4.0f, 1.0f, 0.2f, 40.0f);
    }
}
