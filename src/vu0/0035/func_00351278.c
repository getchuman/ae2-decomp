#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void func_00351230(s128);
extern M2C_UNK D_005FF340[];

void func_00351278(void) {
    s128 value1;
    s8 *var_s2;
    s128 temp_a0;
    s32 var_s1;

    var_s2 = (void *)D_005FF340;
    for (var_s1 = 0; var_s1 < 8; var_s1++) {
        value1 = M2C_FIELD(var_s2, s128 *, 0);
        temp_a0 = value1;
        var_s2 = (s8 *)((s8 *)var_s2 + 0x20);
        if (vec_equal(temp_a0, 0) == 0) {
            func_00351230(temp_a0);
        }
    }
}
