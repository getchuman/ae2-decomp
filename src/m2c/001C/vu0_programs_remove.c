#include "common.h"
#include "m2c_macros.h"

void vu_program_clear(s32);
extern M2C_UNK D_00552880[];

void vu0_programs_remove(s32 arg0, s32 arg1) {
    s8 *var_s0;
    s32 temp_v0;
    s32 var_s1;

    var_s0 = (void *)D_00552880;
    var_s1 = 3;
    do {
        temp_v0 = M2C_FIELD(var_s0, s32 *, 8);
        if ((temp_v0 == arg0) || (temp_v0 & arg1)) {
            vu_program_clear((s32) var_s0);
        }
        var_s1 -= 1;
        var_s0 += 0xC;
    } while (var_s1 >= 0);
}
