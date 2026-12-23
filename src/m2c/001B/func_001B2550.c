#include "common.h"
#include "m2c_macros.h"

extern void *D_00536434;

void func_001B2550(void **arg0) {
    s32 var_t0;
    void **var_a0;
    void *temp_a2;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a1;
    void *var_a3;
    void *var_v1;

    var_a0 = arg0;
    var_a3 = D_00536434;
    var_t0 = 0xFF;
    do {
        temp_a2 = *var_a0;
        var_a1 = temp_a2;
        if (temp_a2 != NULL) {
            temp_v0 = M2C_FIELD(temp_a2, void **, 0x14);
            if (temp_v0 != NULL) {
                var_v1 = temp_v0;
                do {
                    var_a1 = var_v1;
                    temp_v0_2 = M2C_FIELD(var_a1, void **, 0x14);
                    var_v1 = temp_v0_2;
                } while (temp_v0_2 != NULL);
            }
            M2C_FIELD(var_a1, void **, 0x14) = var_a3;
            var_a3 = temp_a2;
            *var_a0 = NULL;
        }
        var_t0 -= 1;
        var_a0 = (void **)((s8 *)var_a0 + 4);
    } while (var_t0 >= 0);
    D_00536434 = var_a3;
}
