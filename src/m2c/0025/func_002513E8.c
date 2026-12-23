#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10();
M2C_UNK func_0026CA90(s32, f32);

void func_002513E8(s32 arg0, f32 fparg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x3AD40;
    if (func_00249F10(temp_s0) != 0) {
        func_0026CA90(temp_s0, fparg0);
    }
}
