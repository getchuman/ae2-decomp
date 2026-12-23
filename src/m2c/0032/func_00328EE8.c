#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536708;
extern M2C_UNK D_005E0DC0[];

void func_00328EE8(void *arg0, s32 arg1) {
    s32 value3;
    s32 value2;
    void *temp_v1;
    s32 value1;

    temp_v1 = (D_00536708 * 8) + (void *)D_005E0DC0;
    value2 = M2C_FIELD(arg1, s32 *, 0xC0);
    M2C_FIELD(temp_v1, s32 *, 4) = arg1;
    M2C_FIELD(temp_v1, s32 *, 0) = arg0;
    D_00536708 += 1;
    if (value2 != 0) {
        goto block_2;
    } else {
        value3 = M2C_FIELD(arg1, s32 *, 0x2CC);
        M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((value3) | 1);
    }
block_2:
    return;
}
