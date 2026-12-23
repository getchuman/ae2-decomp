#include "common.h"
#include "m2c_macros.h"

void func_00207C48(s32, s128);
extern M2C_UNK D_00501BF0[];
extern M2C_UNK D_00501C00[];
extern M2C_UNK D_00501C10[];
extern M2C_UNK D_00501C20[];
extern M2C_UNK D_00501C30[];
extern M2C_UNK D_00501C40[];
extern M2C_UNK D_00501C50[];
extern M2C_UNK D_00501C60[];
extern M2C_UNK D_00501C70[];
extern M2C_UNK D_00501C80[];
extern M2C_UNK D_00501C90[];
extern M2C_UNK D_00501CA0[];
extern M2C_UNK D_00501CB0[];
extern M2C_UNK D_00501CC0[];
extern M2C_UNK D_00501CD0[];
extern M2C_UNK D_00501CE0[];
extern M2C_UNK D_00501CF0[];

s128 func_001C24B8(s32 arg0, s32 arg1) {
    s8 *var_v0;

    if (arg1 == 3) {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501BF0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C00, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C10, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C20, s128 *, 0));
        goto block_8;
    }
    if (arg1 == 2) {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C30, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C40, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C50, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C60, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C70, s128 *, 0));
        goto block_8;
    }
    if ((u32) arg1 < 2U) {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C80, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501C90, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501CA0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501CB0, s128 *, 0));
block_8:
    ;
    } else {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501CC0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501CD0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501CE0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501CF0, s128 *, 0));
    }
    return 0;
}
