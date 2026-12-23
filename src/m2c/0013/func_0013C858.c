#include "common.h"
#include "m2c_macros.h"

void func_0013C8C0(s32, s32);

s128 func_0013C858(void *arg0) {
    void *var_a1;
    s32 var_s2;
    void *var_s0;

    var_s2 = 0;
    if (0 < M2C_FIELD(arg0, s32 *, 0x1C30)) {
        var_s0 = arg0 + 0x8B0;
        var_a1 = var_s0;
        do {
            func_0013C8C0((s32) arg0, (s32) var_a1);
            var_s0 += 0x270;
            var_s2 += 1;
            var_a1 = var_s0;
        } while (var_s2 < M2C_FIELD(arg0, s32 *, 0x1C30));
    }
}
