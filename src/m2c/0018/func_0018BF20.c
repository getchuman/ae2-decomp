#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00538450[];

void func_0018BF20(s32 arg0, s32 arg1) {
    void *base_D_00538450;
    s8 value1;
    void *temp_v1;

    base_D_00538450 = D_00538450;
    temp_v1 = (0x18 * arg0) + base_D_00538450;
    if (arg1 != 0) {
        if ((M2C_FIELD(temp_v1, s8 *, 1)) == 0) {
            M2C_FIELD(temp_v1, s8 *, 1) = 2;
        }
    } else {
        M2C_FIELD(temp_v1, s8 *, 1) = 0;
        return;
    }
}
