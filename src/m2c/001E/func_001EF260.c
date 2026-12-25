#include "common.h"
#include "m2c_macros.h"

s32 func_001E7540(s32, s32) __attribute__((pure));
void func_00192320(s32, s32);
void func_00192490(s32);

s32 func_001EF260(s32 arg0) {
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_001E7540(arg0, 0xC);
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0);
    if (temp_v0_2 != 0) {
        func_00192320(temp_v0_2, 0);
        func_00192490(M2C_FIELD(temp_v0, s32 *, 4));
    }
    return 0;
}
