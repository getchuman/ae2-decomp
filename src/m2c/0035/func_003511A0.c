#include "common.h"
#include "m2c_macros.h"

void func_00350598(void);
void func_003505E0(void);
void func_003506E0(s32);
void func_00350968(s32);
s32 func_00350AA8(s128, s32, s32);
s32 func_00350F90(s128);
extern M2C_UNK D_005FF340[];

void func_003511A0(s128 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_00350AA8(arg0, (s32) (void *)D_005FF340, 8);
    M2C_FIELD(temp_v0, s32 *, 0x18) = arg2;
    M2C_FIELD(temp_v0, s32 *, 0x14) = arg1;
    func_00350598();
    func_00350968(func_00350F90(arg0) + 0x01000000);
    func_003506E0(arg1);
    func_003505E0();
    M2C_FIELD(temp_v0, s32 *, 0x10) = 4;
}
