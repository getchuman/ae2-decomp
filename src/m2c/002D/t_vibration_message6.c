#include "common.h"
#include "m2c_macros.h"

void func_002D6E98(s32);
s32 func_0033A018(s32, s32);

s128 t_vibration_message6(s32 arg0, s32 arg1, s128 arg2) {
    void *temp_s0;
    void *var_a0;

    if (func_0033A018(arg0, arg1) != 0) {
        var_a0 = M2C_FIELD(arg1, void **, 0x3C0);
        if (var_a0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_a0, void **, 4);
                func_002D6E98((s32) var_a0);
                var_a0 = temp_s0;
            } while (var_a0 != NULL);
        }
    }
    return 0;
}
