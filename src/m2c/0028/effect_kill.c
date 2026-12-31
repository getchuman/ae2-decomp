#include "common.h"
#include "m2c_macros.h"
#include "effect.h"

s32 effect_message(s32, s32, s128);
extern void *D_00535858;

void effect_kill(Effect *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_s0;
    void *var_v1;

    var_s0 = D_00535858;
    if (arg0 != 0) {
        var_v1 = M2C_FIELD(D_00535858, void **, 0);
        if (var_v1 != D_00535858) {
            do {
                if (M2C_FIELD(var_s0, s32 *, 8) != 0) {
                    temp_v0_2 = M2C_FIELD(var_s0, void **, 0x40);
                    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
                    do { } while (0);
                    if ((temp_v0_2 != NULL) && (M2C_FIELD(temp_v0_2, s32 *, 0x170) == arg0)) {
                        M2C_FIELD(var_s0, M2C_UNK (**)(void *, M2C_UNK, s128), 0xC)(var_s0, 2, 0);
                        var_v1 = M2C_FIELD(var_s0, void **, 0);
                    }
                }
                var_s0 = var_v1;
                temp_v0 = M2C_FIELD(var_s0, void **, 0);
                var_v1 = temp_v0;
            } while (temp_v0 != D_00535858);
        }
        effect_message(arg0, 2, 0);
    }
}
