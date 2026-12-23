#include "common.h"
#include "m2c_macros.h"

void func_00207C48(s32, s128);
extern M2C_UNK D_00501890[];
extern M2C_UNK D_005018A0[];
extern M2C_UNK D_005018B0[];
extern M2C_UNK D_005018C0[];
extern M2C_UNK D_005018D0[];
extern M2C_UNK D_005018E0[];
extern M2C_UNK D_005018F0[];
extern M2C_UNK D_00501900[];
extern M2C_UNK D_00501910[];
extern M2C_UNK D_00501920[];
extern M2C_UNK D_00501930[];
extern M2C_UNK D_00501940[];
extern M2C_UNK D_00501950[];

s128 func_001C1FF8(s32 arg0, s32 arg1) {
    s8 *var_v0;

    if (arg1 == 4) {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501890, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005018A0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005018B0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005018C0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005018D0, s128 *, 0));
        goto block_4;
    }
    if ((u32) (arg1 - 2) < 2U) {
        func_00207C48(arg0, M2C_FIELD((void *)D_005018E0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005018F0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501900, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501910, s128 *, 0));
block_4:
    ;
    } else {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501920, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501930, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501940, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501950, s128 *, 0));
    }
    return 0;
}
