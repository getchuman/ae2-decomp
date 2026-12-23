#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);
extern void *D_0053635C;
extern void *D_00536360;

void func_00192490(s32 arg0) {
    void *temp_v0;
    void *var_a0;
    void *var_v1;

    if (arg0 == 0) {
        goto block_11;
    }
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x14));
    if (arg0 == D_0053635C) {
        goto block_3;
    }
    var_a0 = D_0053635C;
    goto block_6;
block_3:
    D_0053635C = M2C_FIELD(arg0, void **, 0x1C);
    goto block_10;
block_6:
    var_v1 = M2C_FIELD(var_a0, void **, 0x1C);
    if (var_v1 == arg0) {
        goto block_9;
    }
    do {
        var_a0 = var_v1;
        temp_v0 = M2C_FIELD(var_a0, void **, 0x1C);
        var_v1 = temp_v0;
    } while (temp_v0 != arg0);
block_9:
    M2C_FIELD(var_a0, void **, 0x1C) = (void *) M2C_FIELD(arg0, void **, 0x1C);
block_10:
    M2C_FIELD(arg0, void **, 0x1C) = (void *) D_00536360;
    D_00536360 = (void *) arg0;
block_11:
    return;
}
