#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);

void func_0031FDC0(s32 arg0) {
    s32 temp_v0;
    void *temp_s1;
    void *temp_s2;
    void *var_s0;
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x3C0);
    if (var_v0 != NULL) {
        do {
            var_s0 = M2C_FIELD(var_v0, void **, 8);
            temp_s2 = M2C_FIELD(var_v0, void **, 4);
            if (var_s0 != NULL) {
                do {
                    temp_v0 = M2C_FIELD(var_s0, s32 *, 8);
                    M2C_FIELD(var_s0, s32 *, 0x18) = 0;
                    temp_s1 = M2C_FIELD(var_s0, void **, 0);
                    if (temp_v0 >= 0) {
                        func_001B7AF0(temp_v0);
                    }
                    M2C_FIELD(var_s0, s32 *, 8) = -1;
                    if (M2C_FIELD(var_s0, s32 *, 0xC) > 0) {
                        M2C_FIELD(var_s0, s32 *, 0xC) = 0;
                    }
                    var_s0 = temp_s1;
                } while (var_s0 != NULL);
            }
            var_v0 = temp_s2;
        } while (var_v0 != NULL);
    }
}
