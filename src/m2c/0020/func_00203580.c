#include "common.h"
#include "m2c_macros.h"

f32 func_00203508();

void func_00203580(void *arg0) {
    void *var_s0;

    var_s0 = M2C_FIELD(arg0, void **, 0xC);
    if (var_s0 != NULL) {
        do {
            M2C_FIELD(var_s0, f32 *, 8) = func_00203508(var_s0);
            var_s0 = M2C_FIELD(var_s0, void **, 0xC);
        } while (var_s0 != NULL);
    }
}
