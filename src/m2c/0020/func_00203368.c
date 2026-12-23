#include "common.h"
#include "m2c_macros.h"

s32 func_002012F8(s32);
s32 func_00201318(s32, s32, s32);

void func_00203368(s32 arg0) {
    s128 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_s2;
    s32 var_s3;
    void *var_s0;
    void *var_s1;

    var_s1 = M2C_FIELD(arg0, void **, 0xC);
    var_s3 = 0;
    if (var_s1 != NULL) {
        do {
            var_s0 = M2C_FIELD(var_s1, void **, 0);
            var_s2 = 0;
            var_a1 = 0;
            if (var_s0 != NULL) {
                do {
                    var_a1 = func_002012F8(var_a1);
                    temp_v1 = M2C_FIELD(var_s0, s32 *, 0x10);
                    temp_v0 = M2C_FIELD(var_s0, s128 *, 0);
                    var_s0 = M2C_FIELD(var_s0, void **, 0x14);
                    var_s2 = (var_s2 == 0) ? var_a1 : var_s2;
                    M2C_FIELD(var_a1, s128 *, 0) = temp_v0;
                    M2C_FIELD(var_a1, s32 *, 0x10) = temp_v1;
                } while (var_s0 != NULL);
            }
            var_s3 = func_00201318(var_s3, var_a1, var_s2);
            var_s1 = M2C_FIELD(var_s1, void **, 0xC);
        } while (var_s1 != NULL);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_s3;
}
