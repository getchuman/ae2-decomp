#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
void func_00192320(s32, s32);
void func_00192490(s32);
void func_00200270(s32);

void func_00114178(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 4);
    if (temp_v0_2 != 0) {
        func_00192320(temp_v0_2, 0);
    }
    temp_a0 = M2C_FIELD(temp_v0, s32 *, 8);
    if (temp_a0 != 0) {
        func_00192490(temp_a0);
    }
    func_00200270(M2C_FIELD(temp_v0, s32 *, 0));
}
