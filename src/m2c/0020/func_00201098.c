#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00200F30();
extern void *D_005365D8;

void func_00201098(void) {
    void *var_a0;
    void *var_s0;

    var_s0 = D_005365D8;
    if (var_s0 != NULL) {
        var_a0 = var_s0;
        do {
            func_00200F30(var_a0, 0);
            var_s0 = M2C_FIELD(var_s0, void **, 0x28);
            var_a0 = var_s0;
        } while (var_s0 != NULL);
    }
}
