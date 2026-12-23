#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_00203508(s32 arg0) {
    f32 sp0_x;
    f32 var_f1;
    void *temp_v0;
    void *var_a0;
    void *var_v1;

    var_a0 = M2C_FIELD(arg0, void **, 0);
    var_f1 = 0.0f;
    var_v1 = M2C_FIELD(var_a0, void **, 0x14);
    if (var_v1 != NULL) {
        do {
            sp0_x = vec_x(vec_distance(M2C_FIELD(var_a0, s128 *, 0), M2C_FIELD(var_v1, s128 *, 0)));
            var_a0 = M2C_FIELD(var_a0, void **, 0x14);
            temp_v0 = M2C_FIELD(var_a0, void **, 0x14);
            var_f1 += sp0_x;
            var_v1 = temp_v0;
        } while (temp_v0 != NULL);
    }
    return var_f1;
}
