#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0013C3A8();
s32 *func_001DA910();
extern s128 D_004F0D20;
extern s128 D_004F0D30;
extern s128 D_004F0D40;
extern s128 D_004F0D50;
extern s128 D_004F0D60;
extern s128 D_004F0D70;

void func_00156A48(void *arg0) {
    s32 *temp_s1;
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    temp_s1 = func_001DA910(M2C_FIELD(arg0, s32 *, 0x438), 0);
    func_0013C3A8(temp_s0, D_004F0D20);
    func_0013C3A8(temp_s0, D_004F0D30);
    func_0013C3A8(temp_s0, D_004F0D40);
    func_0013C3A8(*temp_s1, D_004F0D50);
    func_0013C3A8(*temp_s1, D_004F0D60);
    func_0013C3A8(*temp_s1, D_004F0D70);
    M2C_FIELD(arg0, s32 *, 0x454) = -1;
}
