#include "common.h"
#include "m2c_macros.h"

void func_0019F440(u32);
extern void *D_005363AC;

s32 func_0019F530(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s3;
    void *temp_a0;
    void *var_s0;
    u32 var_s2;

    var_s1 = arg0;
    var_s3 = 8;
    var_s2 = D_005363AC;
    var_s0 = var_s2 + 8;
    temp_v1 = M2C_FIELD(var_s1, s32 *, 0);
    D_005363AC = (M2C_FIELD(var_s2, void **, 0xE0));
    var_s1 += 4;
    M2C_FIELD(var_s2, s32 *, 0) = temp_v1;
    M2C_FIELD(var_s2, s32 *, 4) = 0;
    do {
        temp_v0 = 4 + var_s1;
        temp_a0 = var_s0;
        M2C_FIELD(var_s0, s32 *, 0x14) = temp_v0;
        var_s3 -= 1;
        M2C_FIELD(var_s0, s32 *, 0x10) = temp_v0;
        var_s0 += 0x18;
        func_0019F440((s32) temp_a0);
        var_s1 = var_s1 + (4 * M2C_FIELD(var_s1, s32 *, 0)) + 4;
    } while (0 <= var_s3);
    return (s32) var_s2;
}
