#include "common.h"
#include "m2c_macros.h"

void *func_00202090(void *arg0) {
    void *var_a0;

    var_a0 = M2C_FIELD(arg0, void **, 0x10);
    while (1) {
        if (var_a0 != NULL) {
            if (M2C_FIELD(M2C_FIELD(var_a0, void **, 0xC), s32 *, 0x28) != 0) {
                var_a0 = M2C_FIELD(var_a0, void **, 0x10);
                continue;
            }
        }
        break;
    }
    return var_a0;
}
