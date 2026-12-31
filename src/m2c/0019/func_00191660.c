#include "common.h"
#include "m2c_macros.h"
#include "version.h"

extern M2C_UNK D_003E0660[];

void func_00191660(s32 arg0, s32 arg1) {
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *var_v0;
    void *var_v0_2;
    void *var_v0_3;

    if (!(arg0 & 1)) {
        goto block_3;
    }
    var_v1 = 0xF;
    var_v0 = (void *)D_003E0660;
    var_v0 += BY_VERSION(0x53D, 0x539);
loop_2:
    var_v1 -= 1;
    M2C_FIELD(var_v0, s8 *, 0) = (s8) arg1;
    var_v0 -= 1;
    if (var_v1 >= 0) {
        goto loop_2;
    }
block_3:
    if (!(arg0 & 2)) {
        goto block_6;
    }
    var_v1_2 = 0x1F;
    var_v0_2 = (void *)D_003E0660;
    var_v0_2 += BY_VERSION(0x55D, 0x559);
    do {
        var_v1_2 -= 1;
        M2C_FIELD(var_v0_2, s8 *, 0) = (s8) arg1;
        var_v0_2 -= 1;
    } while (0 <= var_v1_2);
block_6:
    if (!(arg0 & 4)) {
        goto block_9;
    }
    var_v0_3 = (void *)D_003E0660;
    var_v1_3 = 0xF;
    var_v0_3 += 0x68;
loop_8:
    var_v1_3 -= 1;
    M2C_FIELD(var_v0_3, s8 *, -0x10) = (s8) arg1;
    M2C_FIELD(var_v0_3, s8 *, 0) = (s8) arg1;
    var_v0_3 += 1;
    if (var_v1_3 >= 0) {
        goto loop_8;
    }
block_9:
    return;
}
