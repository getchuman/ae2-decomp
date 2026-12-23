#include "common.h"
#include "m2c_macros.h"

void *func_0038C6D8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;
    s32 var_a1;
    s32 var_a2;
    void *var_v0;
    void *var_v1;

    var_a1 = arg1;
    temp_v1 = M2C_FIELD(arg0, s32 *, 4);
    var_a2 = (s32) ((arg2 - temp_v1) - 8) >> 3;
    var_v0 = NULL;
    if (var_a2 >= 0) {
        var_v1 = (var_a2 * 8) + temp_v1;
        while (1) {
            if (M2C_FIELD(var_v1, s32 *, 0) == 6) {
                var_v0 = var_v1;
                if (var_a1 != 0) {
                    var_a1 -= 1;
                    goto block_5;
                }
            } else {
    block_5:
                var_a2 -= 1;
                var_v1 -= 8;
                if (var_a2 < 0) {
                    var_v0 = NULL;
                } else {
                    continue;
                }
            }
            break;
        }
    }
    return var_v0;
}
