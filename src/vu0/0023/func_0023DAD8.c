#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00249F10();
M2C_UNK func_0026AA20(void *, s128);

void func_0023DAD8(void *arg0) {
    s32 var_s4;
    void *var_s0;

    var_s4 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x30) > 0) {
        var_s0 = arg0 + 0x40;
        do {
            if (func_00249F10(var_s0) != 0) {
                func_0026AA20(var_s0, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            }
            var_s4 += 1;
            var_s0 += 0x10;
        } while (var_s4 < M2C_FIELD(arg0, s32 *, 0x30));
    }
}
