#include "common.h"
#include "m2c_macros.h"

s8 arrs_clear(void);
s128 func_0035D9B8(void);
s64 sto_clear(s32);
extern M2C_UNK D_00601470[];

void stos_clear(void) {
    void *base_D_00601470 = D_00601470;
    void *var_s0;
    s8 *var_a0;
    s32 var_s1;

    var_s1 = 0x7F;
    var_s0 = base_D_00601470;
    var_a0 = base_D_00601470;
loop_1:
    var_s1 -= 1;
    sto_clear(var_a0);
    var_s0 += 0xF0;
    var_a0 = var_s0;
    if (0 <= var_s1) {
        goto loop_1;
    }
    arrs_clear();
    func_0035D9B8();
    return;
}
