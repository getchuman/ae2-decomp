#include "common.h"
#include "m2c_macros.h"

s16 vu_program_clear(void *);
extern s32 D_00534F48;
extern M2C_UNK D_00552880[];

void vu0_programs_clear(s8 arg0) {
    void *base_D_00552880;
    s32 var_a0;
    s8 *var_s0;
    s32 var_s1;

    base_D_00552880 = D_00552880;
    var_s0 = base_D_00552880;
    var_s1 = 3;
    var_a0 = base_D_00552880;
loop_1:
    var_s1 -= 1;
    vu_program_clear((s32) var_a0);
    var_s0 += 0xC;
    var_a0 = var_s0;
    if (0 <= var_s1) {
        goto loop_1;
    }
    D_00534F48 = 0;
    return;
}
