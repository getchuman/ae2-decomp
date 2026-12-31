#include "common.h"
#include "m2c_macros.h"

void effect_cont_free(s32, s32);
s32 func_001FEE58(s32) __attribute__((pure));

void monkey_wizard_teleport_end(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(func_001FEE58(arg0), s32 *, 0x10);
    if (temp_v1 != 0) {
        effect_cont_free(temp_v1, 0);
    }
}
