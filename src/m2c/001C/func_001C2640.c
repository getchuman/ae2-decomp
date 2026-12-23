#include "common.h"
#include "m2c_macros.h"

void func_00207C48(s32, s128);
extern M2C_UNK D_00501D00[];
extern M2C_UNK D_00501D10[];
extern M2C_UNK D_00501D20[];
extern M2C_UNK D_00501D30[];
extern M2C_UNK D_00501D40[];
extern M2C_UNK D_00501D50[];
extern M2C_UNK D_00501D60[];
extern M2C_UNK D_00501D70[];
extern M2C_UNK D_00501D80[];
extern M2C_UNK D_00501D90[];
extern M2C_UNK D_00501DA0[];
extern M2C_UNK D_00501DB0[];
extern M2C_UNK D_00501DC0[];

s128 func_001C2640(s32 arg0, s32 arg1) {
    s8 *var_v0;

    if (arg1 == 0) {
        goto block_2;
    }
    if (arg1 != 4) {
        goto block_4;
    }
block_2:
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D00, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D10, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D20, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D30, s128 *, 0));
    goto block_7;
block_4:
    if (arg1 == 3) {
        goto block_6;
    }
    if (arg1 != 1) {
        goto block_9;
    }
block_6:
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D40, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D50, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D60, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D70, s128 *, 0));
block_7:
    ;
    goto block_10;
block_9:
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D80, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501D90, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501DA0, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501DB0, s128 *, 0));
    func_00207C48(arg0, M2C_FIELD((void *)D_00501DC0, s128 *, 0));
block_10:
    return 0;
}
