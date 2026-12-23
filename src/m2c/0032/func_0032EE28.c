#include "common.h"
#include "m2c_macros.h"

void func_00334BD8(s32, s32);
void func_00334C00(s32, s32, s32);
extern M2C_UNK D_00525810[];
extern s32 D_00534618;

void func_0032EE28(s32 arg0, s32 arg1) {
    func_00334BD8(arg0, D_00534618);
    func_00334C00(arg0, (s32) (void *)D_00525810, arg1);
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
}
