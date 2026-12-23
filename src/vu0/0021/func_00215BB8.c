#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0020BE98(s128, s128, s128);
void func_00214458(s32);
s32 func_00224510(s32);
s32 func_00249F10(s32);
s32 func_0026B108(s32, s32);
void func_0026B3B8(s32, s128);
void func_0026B578(s32, s128);
void func_0026B5F8(s32, s128);
extern M2C_UNK D_00514050[];
extern M2C_UNK D_00514060[];

void func_00215BB8(void *arg0) {
    u8 sp[0x10];
    s32 temp_s3;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s0;

    temp_s3 = arg0 + 0x2D0;
    var_s0 = 0;
    func_00249F10(temp_s3);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x54);
    var_a0 = 0x7A;
    if (temp_v0 >= 0x14) {
        var_s0 = (temp_v0 < 0x23) ? 1 : 2;
    }
    if (var_s0 != 0) {
        if (var_s0 != 1) {
            var_a0 = ((var_s0 ^ 2) != 0) ? 0 : 0x78;
        } else {
            var_a0 = 0x79;
        }
    }
    func_0026B108((s32) sp, func_00224510(var_a0));
    M2C_FIELD(arg0, s64 *, 0x2D0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0x2D8) = M2C_FIELD(sp, s64 *, 0x8);
    func_00214458(temp_s3);
    func_0026B3B8(temp_s3, vec_set(0.5f, 0.67f, 0.0f, 0.0f));
    func_0026B578(temp_s3, vec_set(10.0f, 0.0f, 0.0f, 0.0f));
    func_0026B5F8(temp_s3, func_0020BE98(M2C_FIELD((void *)D_00514050, s128 *, 0), M2C_FIELD((void *)D_00514060, s128 *, 0), vec_set(1.0f, 1.0f, 0.0f, 0.0f)));
}
