#include "common.h"
#include "m2c_macros.h"

void func_0014E830(s32, s32, s32);

void func_0014E690(s32 arg0) {
    s32 var_v1;
    void *var_v0;

    var_v1 = 0xB;
    var_v0 = arg0 + 0x56C;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, -0x90) = 0;
        M2C_FIELD(var_v0, s32 *, -0x60) = -1;
        M2C_FIELD(var_v0, s32 *, -0x30) = -1;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        var_v0 += 4;
    } while (var_v1 >= 0);
    func_0014E830(arg0, 0, 1);
    func_0014E830(arg0, 6, 1);
    M2C_FIELD(arg0, s32 *, 0x59C) = 0;
    M2C_FIELD(arg0, s32 *, 0x5A0) = 0;
}
