#include "common.h"
#include "m2c_macros.h"

extern void *D_00536750;
extern s32 D_005FE7E4[];

void gs_memory_unlock(u16 arg0) {
    u16 value2;
    u16 value1;
    s32 var_a1;
    void *var_v1;

    if (D_005FE7E4[0] <= 0) {
        goto block_5;
    }
    var_v1 = D_00536750;
    var_a1 = D_005FE7E4[0];
loop_2:
    value2 = M2C_FIELD(var_v1, u16 *, 2);
    value1 = value2;
    if (value1 != (0xFFFF & arg0)) {
        goto block_4;
    }
    M2C_FIELD(var_v1, u16 *, 2) = 0U;
block_4:
    var_a1 -= 1;
    var_v1 += 0xA;
    if (var_a1 != 0) {
        goto loop_2;
    }
block_5:
    return;
}
