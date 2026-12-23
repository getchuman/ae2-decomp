#include "common.h"
#include "m2c_macros.h"

s32 func_002037F0(s32 arg0) {
    s32 var_a1;
    s32 var_a2;
    s32 var_v0;
    s32 var_v1;
    void *var_a0;
    void *var_v0_2;
    void *var_v0_3;
    void *var_v0_4;
    var_v0_2 = M2C_FIELD(arg0, void **, 4);
    var_a1 = 0;
    var_a2 = 0;
    var_v1 = 0;
    if (var_v0_2 != NULL) {
        do {
            var_v0_2 = M2C_FIELD(var_v0_2, void **, 0x30);
            var_v1 += 1;
        } while (var_v0_2 != NULL);
    }
    var_v0_3 = M2C_FIELD(arg0, void **, 8);
    if (var_v0_3 != NULL) {
        do {
            var_v0_3 = M2C_FIELD(var_v0_3, void **, 0x30);
            var_v1 += 1;
        } while (var_v0_3 != NULL);
    }
    var_a0 = M2C_FIELD(arg0, void **, 0xC);
    var_v0 = var_v1 * 4;
    if (var_a0 != NULL) {
        do {
            var_v0_4 = M2C_FIELD(var_a0, void **, 0);
            if (var_v0_4 != NULL) {
                do {
                    var_v0_4 = M2C_FIELD(var_v0_4, void **, 0x14);
                    var_a1 += 1;
                } while (var_v0_4 != NULL);
            }
            var_a0 = M2C_FIELD(var_a0, void **, 0xC);
            var_a2 += 1;
        } while (var_a0 != NULL);
    }
    return var_a1 + ((((var_v1 * 4) + var_v1) * 4) + var_a2) + 1;
}
