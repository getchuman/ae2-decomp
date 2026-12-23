#include "common.h"
#include "m2c_macros.h"

s32 func_001AA648(s32);
s32 func_001AA650(s32);
void func_001AA6C0(s32);
extern M2C_UNK D_003DF5C0[];
extern s32 D_005347F8;
extern s32 D_00534840;
extern s32 D_005363FC;

void func_001A86C0(void) {
    s32 temp_v0;
    s32 temp_v1;

    if (D_00534840 == 0) {
        goto block_9;
    }
    temp_v0 = func_001AA650((s32) (void *)D_003DF5C0);
    if (temp_v0 == 0) {
        goto block_9;
    }
    temp_v1 = *(s32 *)temp_v0;
    if (temp_v1 != 3) {
        goto block_4;
    }
    *(s32 *)temp_v0 = 1;
    D_005347F8 = 2;
    return;
block_4:
    if (temp_v1 != 1) {
        goto block_9;
    }
    if (func_001AA648((s32) (void *)D_003DF5C0) < 2) {
        goto block_8;
    }
    *(s32 *)temp_v0 = 0;
    func_001AA6C0((s32) (void *)D_003DF5C0);
    return;
block_8:
    D_005363FC += 1;
block_9:
    return;
}
