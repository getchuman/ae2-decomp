#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001AD390(s128, s128, s128, s128);
void func_002700D0(s32, f32);
s32 func_00270608(s32, s32, f32);
extern M2C_UNK D_00501F10[];

void func_001C3D10(s32 arg0) {
    s32 temp_v0;

    temp_v0 = low_word(func_001AD390(M2C_FIELD((void *)D_00501F10, s128 *, 0), 0, 0, 5));
    M2C_FIELD(arg0, s32 *, 0) = temp_v0;
    func_00270608(temp_v0, 0, 0.0f);
    func_002700D0(M2C_FIELD(arg0, s32 *, 0), 1.2566369f);
    M2C_FIELD(arg0, s32 *, 4) = 1;
}
