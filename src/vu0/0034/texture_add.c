#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_005FE7E0.h"
s128 name_from_text(s32);
void table_add(s32, s128, s32);
s32 texture_add_tim2(s32, s32, s32);
s32 texture_add_yim(s32, s32, s32);
void func_0034E558(s32);

extern s32 D_00535F28;
extern M2C_UNK D_00535F30[];
extern M2C_UNK D_005E7FB0[];

s32 texture_add(s32 arg0, s32 arg1, s32 arg2) {
    s32 tmp43;
    s128 tmp71;
    s128 tmp38;
    s128 temp_v0;
    void *temp_s1;
    s32 var_s0;
    s32 var_v0;

    var_s0 = -1;
    tmp43 = M2C_FIELD(arg0, s32 *, 0);
    switch (tmp43) {
    case 0x4D4959:
        var_v0 = texture_add_yim(arg0, arg1, arg2);
        var_s0 = var_v0;
        break;
    case 0x324D4954:
        var_v0 = texture_add_tim2(arg0, arg1, arg2);
        var_s0 = var_v0;
        break;
    }
    temp_v0 = name_from_text((s32) (void *)D_00535F30);
    temp_s1 = (void *)D_005E7FB0 + (var_s0 * 0x90);
    tmp71 = M2C_MEMBER(temp_s1, s128 *, 0);
    if (vec_equal(temp_v0, pand(pceqb_a0(pceqb_a0(temp_v0)), tmp71)) != 0) {
        func_0034E558(var_s0);
    }
    if (var_s0 >= 0) {
        tmp38 = M2C_MEMBER(temp_s1, s128 *, 0);
        table_add(D_00535F28, tmp38, var_s0 + 1);
    }
    D_005FE7E0.unkC = (u16) (D_005FE7E0.unkC + 1);
    return var_s0;
}
