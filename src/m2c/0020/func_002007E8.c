#include "common.h"
#include "m2c_macros.h"

s32 func_002007E8(s32 arg0) {
    void *temp_v0;
    void *var_a0;
    void *var_v1;

    var_v1 = M2C_FIELD(arg0, void **, 0x24);
    if (var_v1 != NULL) {
        var_a0 = M2C_FIELD(var_v1, void **, 0x50);
        if (var_a0 != NULL) {
loop_2:
            var_v1 = var_a0;
            if (var_v1 != NULL) {
                temp_v0 = M2C_FIELD(var_v1, void **, 0x50);
                var_a0 = temp_v0;
                if (temp_v0 != NULL) {
                    goto loop_2;
                }
            }
        }
    }
    return (s32) var_v1;
}
