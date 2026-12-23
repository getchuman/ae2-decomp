#include "common.h"
#include "m2c_macros.h"

void func_00334BD8(s32, s32);
void func_00334C00(s32, s32, s32);
extern M2C_UNK D_003B3A80[];
extern M2C_UNK D_004F72A0[];
extern s32 D_00534618;

void func_001825A8(s32 arg0) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_003B3A80;
    var_s0 = (void *)D_003B3A80;
    M2C_FIELD((void *)D_003B3A80, s32 *, 0x98) = arg0;
    M2C_FIELD((void *)D_003B3A80, s32 *, 0x90) = 0;
    M2C_FIELD((void *)D_003B3A80, s32 *, 0x94) = 0;
    func_00334BD8((s32) (void *)D_003B3A80, D_00534618);
    func_00334C00((s32) (void *)D_003B3A80, (s32) (void *)D_004F72A0, 7);
    M2C_FIELD((void *)D_003B3A80, s32 *, 0x9C) = 0;
}
