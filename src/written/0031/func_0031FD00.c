#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B7AF0(s32);

s128 func_0031FD00(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    void *var_s0;
    void *var_s3;
    void *var_s4;
    void *var_s5;
    void *var_v0;
    void *var_v1;
    var_v0 = M2C_FIELD(arg1, void **, 0x3C0);
    if (var_v0 != NULL) {
        do {
            var_s5 = M2C_FIELD(var_v0, void **, 4);
            var_s3 = var_v0 + 0x18;
            var_s4 = var_v0 + 0x14;
            var_s1 = 0x70;
            for (var_s2 = 0; var_s2 < 3; var_s2++) {
                var_v1 = var_s3 + var_s1;
                if (M2C_FIELD(var_v1, s32 *, 0) > 0) {
                    M2C_FIELD(var_v1, s32 *, 0) = 0;
                }
                var_s0 = var_s4 + var_s1;
                var_s1 += 0x1C;
                temp_v0 = M2C_FIELD(var_s0, s32 *, 0);
                if (temp_v0 >= 0) {
                    func_001B7AF0(temp_v0);
                    M2C_FIELD(var_s0, s32 *, 0) = -1;
                }
            }
            var_v0 = var_s5;
        } while (var_v0 != NULL);
    }
    return 0;
}
