#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00221A20(s32, s32);
s32 func_00249F10(s32);
s32 func_00249FA0(s32, s32, s32, s32);
void CRope_ReqLoadFromFile(s32);
extern M2C_UNK D_0051B9F0[];
extern M2C_UNK D_0051C3C0[];

void CRope_RecordOnReset(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a1;
    void *var_v1;

    temp_s0 = arg0 + 0xA0;
    func_00249F10(temp_s0);
    temp_v0 = func_00249FA0(temp_s0, (s32) (void *)D_0051B9F0, 0x2AE8, (s32) (void *)D_0051C3C0);
    func_00221A20(temp_v0, 0x476B0);
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    var_v1 = temp_v0 + 0x10;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x34629287;
    var_a1 = 0x464F;
    do {
        M2C_FIELD(var_v1, s128 *, 0) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        var_v1 += 0x10;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    if (M2C_FIELD(arg0, s32 *, 0x90) == 0x70) {
        CRope_ReqLoadFromFile(arg0);
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
    }
}
