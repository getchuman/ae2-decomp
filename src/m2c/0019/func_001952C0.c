#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00195048(s128);
void heap_free(s32, s32);
extern M2C_UNK D_003DCEE0[];
extern s32 D_0053479C;

void func_001952C0(s128 arg0) {
    s32 value2;
    s32 value1;
    s32 temp_a1;
    void *temp_s1;
    void *temp_v0;

    temp_v0 = func_00195048(arg0);
    temp_a1 = M2C_FIELD(temp_v0, s32 *, 4);
    temp_s1 = (void *)D_003DCEE0 + (M2C_FIELD(temp_v0, s32 *, 0x2C) * BY_VERSION(0x50, 0x40));
    if (temp_a1 != 0) {
        heap_free(temp_a1, D_0053479C);
    }
    value2 = M2C_FIELD(temp_s1, s32 *, 0x38);
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    value1 = M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x70, 0x68));
    M2C_FIELD(temp_s1, s32 *, 0x38) = (s32) (value2 - value1);
    M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x70, 0x68)) = 0;
}
