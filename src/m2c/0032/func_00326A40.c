#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DB160[];
extern s32 D_00536704;

void func_00326A40(void) {
    void *base_D_004DB160;
    void *var_v0;
    s32 var_v1;

    var_v1 = 1;
    base_D_004DB160 = D_004DB160;
    var_v0 = base_D_004DB160 + 0x10;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        M2C_FIELD(var_v0, s32 *, 4) = 0;
        M2C_FIELD(var_v0, s32 *, -8) = 0;
        M2C_FIELD(var_v0, u32 *, -0x10) = 0;
        var_v0 += 0x50;
    } while (var_v1 >= 0);
    D_00536704 = 0;
}
