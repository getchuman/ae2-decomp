#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

M2C_UNK func_0014DCE0();
M2C_UNK func_0014E460();

void func_0014E488(s32 arg0) {
    s32 temp_a2;
    s32 var_s0;

    for (var_s0 = 0; var_s0 < 0xC; var_s0 += 1) {
        func_0014E460(var_s0);
        temp_a2 = var_s0;
        if (random_below(0x64) < M2C_FIELD(arg0, s32 *, 0x88)) {
            func_0014DCE0(arg0, -1, temp_a2);
        }
    }
}
