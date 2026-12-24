#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_0014DCE0(s32, s32, s32);
s32 func_0014E460(s32);
s32 func_001DA910(s32, s32);
f32 func_002002D0(s32);

void func_0014E538(s32 arg0) {
    s32 var_s0;
    void *var_s1;

    var_s0 = 0;
    var_s1 = arg0 + 0x4DC;
    do {
        if ((func_002002D0(M2C_FIELD(func_001DA910(func_0014E460(var_s0), 0), s32 *, 0xBC)) <= 0.0f) && (random_below(0x64) < M2C_FIELD(arg0, s32 *, 0x88)) && (M2C_FIELD(var_s1, s32 *, 0) == 0)) {
            func_0014DCE0(arg0, -1, var_s0);
        }
        var_s0 += 1;
        var_s1 += 4;
    } while (var_s0 < 0xC);
}
