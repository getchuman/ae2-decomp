#include "common.h"
#include "m2c_macros.h"

s32 func_0018BCB8(s32, s32);
extern M2C_UNK D_00538450[];

void func_0018BD58(s32 arg0) {
    void *base_D_00538450;
    s32 var_v1;
    void *temp_v0;
    void *var_v0;

    if ((u32) (arg0 - 2) < 4U) {
        base_D_00538450 = D_00538450;
        var_v0 = base_D_00538450 + 0x30;
        for (var_v1 = 0; var_v1 < 4; var_v1++) {
            M2C_FIELD(var_v0, s8 *, 0) = 4;
            M2C_FIELD(var_v0, s32 *, 0xC) = 0;
            M2C_FIELD(var_v0, s32 *, 4) = 0;
            var_v0 += 0x18;
        }
    }
    temp_v0 = func_0018BCB8(arg0, 0xFF);
    M2C_FIELD(temp_v0, s8 *, 0) = 6;
    M2C_FIELD(temp_v0, f32 *, 8) = 1.0f;
}
