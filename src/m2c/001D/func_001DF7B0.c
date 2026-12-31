#include "common.h"
#include "m2c_macros.h"

s128 name_from_text(s32);
s32 table_new(void);
void table_add(s32, s128, s32);
extern M2C_UNK D_005110B0[];
extern s32 D_00536564;

void func_001DF7B0(void) {
    s8 *var_s0;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_a0;
    D_00536564 = table_new();
    var_s0 = (void *)D_005110B0;
    var_a0 = M2C_FIELD((void *)D_005110B0, s32 *, 0);
    if (var_a0 != 0) {
        do {
            table_add(D_00536564, name_from_text(var_a0), (M2C_FIELD(var_s0, s32 *, 4)));
            var_s0 = (s8 *)((s8 *)var_s0 + 8);
            temp_v0 = M2C_FIELD(var_s0, s32 *, 0);
            var_a0 = temp_v0;
        } while (temp_v0 != 0);
    }
}
