#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E01C0[];

void func_001AE3F8(s32 arg0, s32 arg1) {
    s32 temp_a1;
    void *temp_v0;

    temp_a1 = ~arg1;
    temp_v0 = (void *)D_003E01C0 + (arg0 * 0x90);
    M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(temp_v0, s32 *, 0) & temp_a1);
    M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) & temp_a1);
}
