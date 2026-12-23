#include "common.h"
#include "m2c_macros.h"

void func_0013C3A8(s32, s128);
s32 func_001DA910(s32, s32);
extern s128 D_004F0D20[];
extern s128 D_004F0D30[];
extern s128 D_004F0D40[];
extern s128 D_004F0D50[];
extern s128 D_004F0D60[];
extern s128 D_004F0D70[];

void func_00156A48(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0);
    temp_s1 = func_001DA910(M2C_FIELD(arg0, s32 *, 0x438), 0);
    func_0013C3A8(temp_s0, D_004F0D20[0]);
    func_0013C3A8(temp_s0, D_004F0D30[0]);
    func_0013C3A8(temp_s0, D_004F0D40[0]);
    func_0013C3A8(*(s32 *)temp_s1, D_004F0D50[0]);
    func_0013C3A8(*(s32 *)temp_s1, D_004F0D60[0]);
    func_0013C3A8(*(s32 *)temp_s1, D_004F0D70[0]);
    M2C_FIELD(arg0, s32 *, 0x454) = -1;
}
