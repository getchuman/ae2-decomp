#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00207C48(s32, s128);
extern M2C_UNK D_005017D0[];
extern M2C_UNK D_005017E0[];
extern M2C_UNK D_005017F0[];
extern M2C_UNK D_00501800[];
extern M2C_UNK D_00501810[];
extern M2C_UNK D_00501820[];
extern M2C_UNK D_00501830[];
extern M2C_UNK D_00501840[];
extern M2C_UNK D_00501850[];
extern M2C_UNK D_00501860[];
extern M2C_UNK D_00501870[];
extern M2C_UNK D_00501880[];

s128 func_001C1E90(s32 arg0) {
    s8 *var_v0;
    s32 temp_a2;

    temp_a2 = random_below(0x3E7);
    if (temp_a2 < 0x14D) {
        func_00207C48(arg0, M2C_FIELD((void *)D_005017D0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005017E0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005017F0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501800, s128 *, 0));
        goto block_5;
    }
    if (temp_a2 < 0x29A) {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501810, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501820, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501830, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501840, s128 *, 0));
block_5:
    ;
    } else {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501850, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501860, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501870, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501880, s128 *, 0));
    }
    return 0;
}
