#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
extern s32 D_0053653C;
extern void *D_00536544;
extern void *D_00536548;

void func_001DA7B0(s32 arg0) {
    s32 temp_a0;
    void *temp_v0;
    void *var_s0;
    void *var_v1;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0);
    var_s0 = D_00536544;
    if (temp_a0 == 0) {
        goto block_2;
    }
    func_001A3BC0(temp_a0, D_0053653C);
block_2:
    if (var_s0 == arg0) {
        goto block_4;
    }
    var_v1 = M2C_FIELD(var_s0, void **, 0x98);
    goto block_7;
block_4:
    D_00536544 = M2C_FIELD(arg0, void **, 0x98);
    goto block_10;
block_7:
    if (var_v1 == arg0) {
        goto block_9;
    }
loop_8:
    var_s0 = var_v1;
    temp_v0 = M2C_FIELD(var_s0, void **, 0x98);
    var_v1 = temp_v0;
    if (temp_v0 != arg0) {
        goto loop_8;
    }
block_9:
    M2C_FIELD(var_s0, void **, 0x98) = (void *) M2C_FIELD(arg0, void **, 0x98);
block_10:
    M2C_FIELD(arg0, void **, 0x98) = (void *) D_00536548;
    D_00536548 = (void *) arg0;
    return;
}
