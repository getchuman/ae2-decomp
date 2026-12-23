#include "common.h"
#include "m2c_macros.h"

void func_00207C48(s32, s128);
extern M2C_UNK D_00501960[];
extern M2C_UNK D_00501970[];
extern M2C_UNK D_00501980[];
extern M2C_UNK D_00501990[];
extern M2C_UNK D_005019A0[];
extern M2C_UNK D_005019B0[];
extern M2C_UNK D_005019C0[];
extern M2C_UNK D_005019D0[];
extern M2C_UNK D_005019E0[];
extern M2C_UNK D_005019F0[];
extern M2C_UNK D_00501A00[];
extern M2C_UNK D_00501A10[];
extern M2C_UNK D_00501A20[];
extern M2C_UNK D_00501A30[];
extern M2C_UNK D_00501A40[];
extern M2C_UNK D_00501A50[];
extern M2C_UNK D_00501A60[];
extern M2C_UNK D_00501A70[];
extern M2C_UNK D_00501A80[];
extern M2C_UNK D_00501A90[];
extern M2C_UNK D_00501AA0[];
extern M2C_UNK D_00501AB0[];
extern M2C_UNK D_00501AC0[];
extern M2C_UNK D_00501AD0[];
extern M2C_UNK D_00501AE0[];
extern M2C_UNK D_00501AF0[];
extern M2C_UNK D_00501B00[];
extern M2C_UNK D_00501B10[];
extern M2C_UNK D_00501B20[];
extern M2C_UNK D_00501B30[];
extern M2C_UNK D_00501B40[];
extern M2C_UNK D_00501B50[];
extern M2C_UNK D_00501B60[];

s128 func_001C2130(s32 arg0, s32 arg1) {
    s8 *var_v0;
    s8 *var_v0_2;

    if (arg1 < 2) {
        if (arg1 == 0) {
            func_00207C48(arg0, M2C_FIELD((void *)D_00501960, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_00501970, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_00501980, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_00501990, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_005019A0, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_005019B0, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_005019C0, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_005019D0, s128 *, 0));
        } else {
            func_00207C48(arg0, M2C_FIELD((void *)D_005019E0, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_005019F0, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_00501A00, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_00501A10, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_00501A20, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_00501A30, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_00501A40, s128 *, 0));
            func_00207C48(arg0, M2C_FIELD((void *)D_00501A50, s128 *, 0));
        }
        var_v0_2 = (void *)D_00501A60;
        var_v0 = var_v0_2;
    } else if ((u32) (arg1 - 3) < 2U) {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501A70, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501A80, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501A90, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501AA0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501AB0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501AC0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501AD0, s128 *, 0));
        var_v0 = (void *)D_00501AE0;
    } else {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501AF0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501B00, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501B10, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501B20, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501B30, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501B40, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501B50, s128 *, 0));
        var_v0 = (void *)D_00501B60;
    }
    return M2C_FIELD(var_v0, s128 *, 0);
}
