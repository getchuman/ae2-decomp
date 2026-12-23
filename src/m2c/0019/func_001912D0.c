#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00381C78();
void func_00382090();

void func_001912D0(s32 arg0, void *arg1) {
    s32 temp_a1;
    s32 var_a1;
    void *var_s0;
    var_s0 = arg1;
    if (M2C_FIELD(var_s0, s32 *, 0) != 0) {
        do {
            var_a1 = M2C_FIELD(var_s0, s32 *, 4);
            func_00381C78(arg0, var_a1, 0);
            temp_a1 = M2C_FIELD(var_s0, s32 *, 0);
            func_00382090(arg0, temp_a1);
            var_s0 += 8;
        } while (M2C_FIELD(var_s0, s32 *, 0) != 0);
    }
}
